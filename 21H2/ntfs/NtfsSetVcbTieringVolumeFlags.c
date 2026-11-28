/*
 * XREFs of NtfsSetVcbTieringVolumeFlags @ 0x1C01B044C
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbTieringVolumeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax

  result = 0x2000LL;
  if ( (a3 & 0x2000) != 0 )
  {
    result = *(unsigned int *)(a2 + 24);
    if ( (result & 0x4000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x4000u);
  }
  return result;
}
