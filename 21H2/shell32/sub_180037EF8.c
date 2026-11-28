/*
 * XREFs of sub_180037EF8 @ 0x180037EF8
 * Callers:
 *     sub_180037ECC @ 0x180037ECC (sub_180037ECC.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180589E34 @ 0x180589E34 (sub_180589E34.c)
 *     sub_18058B3C0 @ 0x18058B3C0 (sub_18058B3C0.c)
 */

LPVOID __fastcall sub_180037EF8(LPVOID lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)sub_180037F68(lpMem, 0LL) )
  {
    KillTimer(*((HWND *)lpMem + 3), *((_QWORD *)lpMem + 4));
    sub_18058B3C0(lpMem);
  }
  v2 = (void *)*((_QWORD *)lpMem + 5);
  if ( v2 )
    UnregisterPowerSettingNotification(v2);
  v3 = (void *)*((_QWORD *)lpMem + 6);
  if ( v3 )
    UnregisterPowerSettingNotification(v3);
  v4 = (void *)*((_QWORD *)lpMem + 2);
  *((_QWORD *)lpMem + 2) = 0LL;
  if ( v4 )
    sub_180589E34(v4);
  sub_180069DF0(lpMem);
  return lpMem;
}
