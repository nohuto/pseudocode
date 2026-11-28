/*
 * XREFs of WStrLen @ 0x1C00037C0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x1C0031E3C (BuildCompatibleID.c)
 *     AllocateDeviceRecorderLog @ 0x1C0034760 (AllocateDeviceRecorderLog.c)
 *     SubstituteBusNames @ 0x1C00368F0 (SubstituteBusNames.c)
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
