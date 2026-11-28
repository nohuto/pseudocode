/*
 * XREFs of _SHIsAppElevated@8 @ 0x698FAAD7
 * Callers:
 *     _SHIsCurrentAppElevated@4 @ 0x698FAA79 (_SHIsCurrentAppElevated@4.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YGJPAXPA_N1@Z @ 0x698FAB0D (-_LUAIsElevatedToken@@YGJPAXPA_N1@Z.c)
 */

int __fastcall SHIsAppElevated(bool *a1, _DWORD *a2)
{
  NTSTATUS v3; // eax
  int result; // eax
  bool v5; // sf
  bool *v6; // [esp+0h] [ebp-8h]
  bool *v7; // [esp+4h] [ebp-4h] BYREF

  *a2 = 0;
  v3 = _LUAIsElevatedToken((char *)&v7 + 2, v6, v7);
  result = RtlNtStatusToDosError(v3);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    *a2 = HIBYTE(v7) != 0;
  return result;
}
