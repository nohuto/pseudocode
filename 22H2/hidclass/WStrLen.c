/*
 * XREFs of WStrLen @ 0x1C00037C0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0032E8C (BuildCompatibleID.c)
 *     AllocateDeviceRecorderLog @ 0x1C00357B0 (AllocateDeviceRecorderLog.c)
 *     SubstituteBusNames @ 0x1C0037940 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
