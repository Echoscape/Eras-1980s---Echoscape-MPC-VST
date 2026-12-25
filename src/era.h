// era.h - ERAs 1980s: the decade's built-in models and presets.
// Model names describe the gear's type and era; no trademarks or artist names are used.
// SPDX-License-Identifier: MIT
#pragma once

static const char* kEraName = "ERAs 1980s";
static constexpr char kEraUid[5] = "EPqp";
//                                     In    Pitch  Dist   Delay  Mod    Amp   Cab   Dyn    Rev   Master
static const bool kEraDefaultOn[10] = { true, false, false, false, false, true, true, false, true, true };

using eras::ModelDef;
static const ModelDef kEraPreamps[8] = {
    { "Clean DI",          0, { 0, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
    { "Console Channel 84", 2, { 2, 0.5f, 1.0f, 2500.0f, 2.5f, 20000.0f } },
    { "Rack Preamp",       2, { 2, 0.0f, 2.0f, 1800.0f, 3.0f, 18000.0f } },
    { "Cassette 4-Track",  3, { 3, 2.0f, 0.0f, 1000.0f, -3.0f, 11000.0f } },
    { "Valve Mic Pre",     1, { 1, 2.0f, -1.0f, 600.0f, 1.5f, 16000.0f } },
    { "Slap Bass DI",      2, { 2, 3.0f, -4.0f, 600.0f, 4.0f, 17000.0f } },
    { "Sampler Input",     4, { 4, 1.0f, 0.0f, 1000.0f, -1.0f, 12000.0f } },
    { "Bright DI",         0, { 0, -1.0f, 0.0f, 1000.0f, 4.0f, 20000.0f } },
};
static const ModelDef kEraMics[8] = {
    { "No Mic", 0, {} }, { "Dynamic", 1, {} }, { "Ribbon", 2, {} }, { "Condenser", 3, {} },
    { "Room Pair", 4, {} }, { "Telephone", 5, {} }, { "Tape Room", 6, {} }, { "Overhead", 7, {} },
};
static const ModelDef kEraDists[8] = {
    { "Orange Distortion", 2, {} }, { "Green Overdrive", 0, {} }, { "Heavy Metal", 9, {} }, { "Rodent Distortion", 2, {} },
    { "Hot Rod Plexi", 3, {} }, { "Triangle Fuzz", 4, {} }, { "Clean Boost", 12, {} }, { "Sampler Crush", 7, {} },
};
static const ModelDef kEraAmps[8] = {
    { "Hot Rod Plexi", 8, {} }, { "Brit Master 800", 14, {} }, { "Lead Mark II", 12, {} }, { "Solid State Chorus", 13, {} },
    { "Black Panel Twin", 1, {} }, { "Class A 30", 3, {} }, { "Brit Lead 100", 5, {} }, { "Bass Rack", 7, {} },
};
static const ModelDef kEraCabs[8] = {
    { "4x12 G12-65", 4, {} }, { "4x12 V-Type", 5, {} }, { "2x12 Open Back", 2, {} }, { "2x12 Blue Alnico", 1, {} },
    { "4x12 Greenback", 4, {} }, { "8x10 Bass", 7, {} }, { "1x15 Bass", 6, {} }, { "2x12 Closed", 9, {} },
};
static const ModelDef kEraReverbs[8] = {
    { "Gated Snare",   8, { 1.6f, 1.2f, 0.30f, 0.10f, 0.3f, 0.0f } },
    { "Digital Hall",  2, { 1.9f, 1.3f, 0.30f, 0.30f, 0.1f, 20.0f } },
    { "Bright Plate",  1, { 1.0f, 1.0f, 0.10f, 0.25f, 0.0f, 0.0f } },
    { "Reverse",       9, { 1.4f, 1.2f, 0.30f, 0.20f, 0.0f, 0.0f } },
    { "Ambience",      0, { 0.6f, 0.4f, 0.25f, 0.10f, 0.7f, 0.0f } },
    { "Concert Hall",  3, { 2.2f, 1.5f, 0.35f, 0.25f, 0.1f, 25.0f } },
    { "Chorus Plate",  1, { 1.1f, 1.1f, 0.15f, 0.70f, 0.0f, 0.0f } },
    { "Spring Tank",   4, { 0.6f, 0.6f, 0.35f, 0.40f, 0.0f, 0.0f } },
};
static const ModelDef kEraMachines[8] = {
    { "Clean",            0, { 0, 0.0f, 0.0f, 0.0f, 22000.0f, 0.0f } },
    { "2-Track 30 ips",   0, { 3, 0.6f, 0.5f, 0.5f, 19000.0f, 0.05f } },
    { "Big Desk Bus",    0, { 2, 0.7f, 0.5f, 1.5f, 20000.0f, 0.0f } },
    { "12-Bit Sampler",   1, { 4, 0.6f, 1.0f, -2.0f, 14000.0f, 0.0f } },
    { "Cassette Dub",     0, { 3, 1.0f, 1.5f, -3.0f, 11000.0f, 0.20f } },
    { "Early CD",         0, { 4, 0.4f, -0.5f, 2.0f, 20000.0f, 0.0f } },
    { "Walkman",          0, { 3, 1.2f, 2.5f, -4.0f, 9000.0f, 0.35f } },
    { "Digital Console",  0, { 2, 0.6f, 0.0f, 1.0f, 20000.0f, 0.0f } },
};
static const ModelDef kEraDelays[8] = {
    { "Digital Delay", 0, {} }, { "Dotted Echo", 0, {} }, { "Analog BBD", 2, {} }, { "Ping Pong", 4, {} },
    { "Tape Echo", 1, {} }, { "Modulated", 7, {} }, { "Ducking", 8, {} }, { "Reverse", 5, {} },
};
static const ModelDef kEraMods[8] = {
    { "Chorus", 0, {} }, { "Flanger", 1, {} }, { "Phaser", 2, {} }, { "Vibrato", 5, {} },
    { "Talk Box", 14, {} }, { "Tremolo", 4, {} }, { "Auto Pan", 8, {} }, { "Synth Octave", 16, {} },
};
static const ModelDef kEraDyns[8] = {
    { "Pedal Squash",  8, { 3.0f, 0.10f, 0.0f, 0.0f } },
    { "VCA Bus",       6, { 4.0f, 0.0f, 0.0f, 1.0f } },
    { "Noise Gate",    0, { 0, 0, 0, 0 } },
    { "Comp + Gate",   2, { 6.0f, 0.0f, 0.0f, 0.0f } },
    { "FET Limiter",   4, { 2.0f, 0.15f, 0.0f, 0.0f } },
    { "Opto Leveler",  3, { 8.0f, 0.10f, 1.0f, 1.0f } },
    { "Volume Swell",  1, { 0, 0, 0, 0 } },
    { "Brick Limiter", 7, { 0, 0, 0, 0 } },
};

template <class Prog>
inline void addEraPrograms(Prog& prog)
{
    prog("GTR Brown Sound", { {kVolume, -3.7f}, {kAmpModel, 0}, {kAmpGain, 78}, {kPresence, 3}, {kCabModel, 0}, {kModOn, 1}, {kModModel, 2}, {kRate, 0.6f},
                              {kDepth, 50}, {kModMix, 50}, {kDelayOn, 1}, {kDlyModel, 4}, {kDlyTime, 380}, {kFeedback, 25}, {kDlyMix, 15},
                              {kRevModel, 1}, {kRevMix, 18} });
    prog("GTR Paisley Lead", { {kVolume, -5.8f}, {kDistOn, 1}, {kDistModel, 0}, {kDrive, 65}, {kAmpModel, 1}, {kAmpGain, 55}, {kCabModel, 0},
                                   {kModOn, 1}, {kModModel, 1}, {kRate, 0.3f}, {kDepth, 50}, {kTweak, 40}, {kModMix, 50},
                                   {kDelayOn, 1}, {kDlyModel, 0}, {kDlyTime, 450}, {kFeedback, 40}, {kDlyMix, 25}, {kRevModel, 1}, {kRevMix, 30} });
    prog("GTR Jungle Top Hat", { {kVolume, -6.5f}, {kDistOn, 1}, {kDistModel, 4}, {kDrive, 50}, {kAmpModel, 1}, {kAmpGain, 65}, {kMiddle, 3},
                                 {kCabModel, 0}, {kRevModel, 4}, {kRevMix, 12} });
    prog("GTR Schoolboy Crunch", { {kVolume, -2.0f}, {kAmpModel, 0}, {kAmpGain, 55}, {kMiddle, 2}, {kTreble, 1}, {kCabModel, 4}, {kRevModel, 4}, {kRevMix, 8} });
    prog("GTR Dotted Eighth", { {kVolume, -6.1f}, {kAmpModel, 5}, {kAmpGain, 45}, {kTreble, 2}, {kCabModel, 3}, {kDelayOn, 1}, {kDlyModel, 1}, {kDlyDiv, 11},
                                {kFeedback, 40}, {kDlyMix, 35}, {kRevModel, 1}, {kRevMix, 18} });
    prog("GTR Jangle Chorus", { {kVolume, -2.8f}, {kAmpModel, 3}, {kAmpGain, 25}, {kCabModel, 2}, {kModOn, 1}, {kModModel, 0}, {kRate, 0.8f}, {kDepth, 45},
                                {kModMix, 50}, {kDynOn, 1}, {kDynModel, 0}, {kThreshold, -24}, {kRevModel, 2}, {kRevMix, 18} });
    prog("BAS Slap Pop", { {kVolume, -1.4f}, {kPreamp, 5}, {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -24}, {kRatio, 5},
                           {kRevOn, 0}, {kMachine, 2}, {kMHigh, 2} });
    prog("BAS Chorus Fretless", { {kVolume, 4.4f}, {kPreamp, 7}, {kModOn, 1}, {kModModel, 0}, {kRate, 0.6f}, {kDepth, 40}, {kModMix, 40}, {kAmpOn, 0},
                                  {kCabOn, 0}, {kRevModel, 4}, {kRevMix, 12} });
    prog("BAS Metal Pick", { {kVolume, -0.8f}, {kDistOn, 1}, {kDistModel, 1}, {kDrive, 35}, {kDistMix, 50}, {kAmpModel, 7}, {kAmpGain, 50}, {kCabModel, 5},
                             {kRevOn, 0} });
    prog("BAS Synth Octave", { {kVolume, -3.1f}, {kModOn, 1}, {kModModel, 7}, {kModMix, 70}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 0} });
    prog("BAS Rack DI", { {kVolume, -3.0f}, {kPreamp, 2}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kMachine, 7} });
    prog("DRM Gated Snare", { {kVolume, -6.7f}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 0}, {kDecay, 40}, {kRevMix, 40}, {kDynOn, 1}, {kDynModel, 1},
                              {kThreshold, -18}, {kRatio, 4}, {kMachine, 2} });
    prog("DRM Drum Machine", { {kVolume, -1.8f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 6}, {kRevModel, 4}, {kRevMix, 15}, {kMachine, 3}, {kMDrive, 30} });
    prog("DRM Arena Rock", { {kVolume, -3.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 5}, {kDecay, 50}, {kRevMix, 25}, {kDynOn, 1}, {kDynModel, 3},
                             {kThreshold, -20}, {kMachine, 2} });
    prog("DRM Reverse Swell", { {kVolume, -3.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 3}, {kDecay, 50}, {kRevMix, 50}, {kMachine, 7} });
    prog("DRM Walkman Beat", { {kVolume, -3.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 6}, {kMDrive, 45} });
    prog("VOX Synth Pop", { {kVolume, -5.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kThreshold, -20}, {kModOn, 1}, {kModModel, 0},
                            {kDepth, 25}, {kModMix, 25}, {kDelayOn, 1}, {kDlyModel, 0}, {kDlyDiv, 8}, {kFeedback, 20}, {kDlyMix, 15},
                            {kRevModel, 6}, {kRevMix, 25} });
    prog("VOX Power Ballad", { {kVolume, -5.5f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 4}, {kDynOn, 1}, {kDynModel, 4}, {kThreshold, -22}, {kRevModel, 1},
                               {kDecay, 60}, {kRevMix, 30}, {kDelayOn, 1}, {kDlyModel, 3}, {kDlyTime, 420}, {kDlyMix, 15} });
    prog("VOX Doubler", { {kVolume, 0.8f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 10}, {kPitchMix, 60}, {kRevModel, 2}, {kRevMix, 20} });
    prog("VOX Talk Box", { {kVolume, -11.4f}, {kAmpOn, 1}, {kAmpModel, 1}, {kAmpGain, 50}, {kCabOn, 1}, {kModOn, 1}, {kModModel, 4}, {kDepth, 55}, {kTweak, 60},
                           {kModMix, 100}, {kRevModel, 4}, {kRevMix, 10} });
    prog("VOX Hair Metal Shout", { {kVolume, -4.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 1}, {kInGain, 6}, {kWarmth, 50}, {kDynOn, 1}, {kDynModel, 4},
                                   {kThreshold, -26}, {kRatio, 8}, {kDelayOn, 1}, {kDlyModel, 0}, {kDlyTime, 160}, {kDlyMix, 12},
                                   {kRevModel, 1}, {kRevMix, 20} });
    prog("BUS Big Desk Glue", { {kVolume, -3.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 1}, {kThreshold, -14},
                           {kRatio, 4}, {kAttack, 30}, {kRelease, 100}, {kMachine, 2}, {kMDrive, 30} });
    prog("BUS Gated Room", { {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevModel, 0}, {kDecay, 30}, {kRevMix, 18}, {kMachine, 2} });
    prog("BUS Sampler Grit", { {kVolume, -0.4f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 3}, {kMDrive, 30} });
    prog("BUS Chorus Wide", { {kVolume, 4.3f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kModOn, 1}, {kModModel, 0}, {kDepth, 25}, {kModMix, 25},
                              {kSpread, 80}, {kMachine, 7} });
    prog("BUS Mixtape", { {kVolume, -0.8f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 4}, {kMDrive, 35} });
    prog("MST 1984 Digital Master", { {kVolume, -0.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 1},
                                      {kThreshold, -12}, {kRatio, 2}, {kMachine, 5}, {kMDrive, 20}, {kMHigh, 1} });
    prog("MST Tape Master", { {kVolume, -1.3f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 1}, {kDynPos, 1},
                              {kThreshold, -12}, {kMachine, 1}, {kMDrive, 25} });
    prog("MST Cassette Single", { {kVolume, 0.8f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kMachine, 4}, {kMDrive, 25} });
    prog("MST Radio Loud", { {kVolume, -2.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 7}, {kDynPos, 1},
                             {kThreshold, -10}, {kMachine, 2}, {kMDrive, 30}, {kMHigh, 2} });
    prog("MST Clean Glue", { {kVolume, 0.7f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 1}, {kDynModel, 5}, {kDynPos, 1},
                             {kThreshold, -10}, {kRatio, 2}, {kMachine, 0} });
}
