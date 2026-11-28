/*
 * XREFs of sub_1802FB170 @ 0x1802FB170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F4DAC @ 0x1802F4DAC (sub_1802F4DAC.c)
 */

__int64 __fastcall sub_1802FB170(__int64 a1, _DWORD *a2)
{
  bool v3; // al
  int v4; // ebx

  v3 = sub_1802F4DAC((__int64)&unk_18062F310);
  v4 = 0;
  *a2 = v3;
  if ( v3 )
  {
    LOBYTE(v4) = (unsigned int)SHGetRestriction(
                                 L"Software\\Policies\\Microsoft\\Windows\\SideShow",
                                 0LL,
                                 L"AutoWakeDisabled") == 0;
    *a2 = v4;
  }
  return 0LL;
}
