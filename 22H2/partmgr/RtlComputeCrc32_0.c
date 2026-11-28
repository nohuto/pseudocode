/*
 * XREFs of RtlComputeCrc32_0 @ 0x1C000B9C5
 * Callers:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAU_GPT_ENTRY@@@Z @ 0x1C000613C (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAU_GPT_ENTRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C00061C4 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C00062B0 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1C0007234 (-Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall RtlComputeCrc32_0(ULONG InitialCrc, PUCHAR Buffer, ULONG Length)
{
  return RtlComputeCrc32(InitialCrc, Buffer, Length);
}
