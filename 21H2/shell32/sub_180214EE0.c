/*
 * XREFs of sub_180214EE0 @ 0x180214EE0
 * Callers:
 *     sub_180214640 @ 0x180214640 (sub_180214640.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 */

__int64 __fastcall sub_180214EE0(__int64 a1, int a2, int a3)
{
  IUnknown *v4; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a2 == -1 || (unsigned int)(a2 - 1) <= 7) && (a3 == -1 || (unsigned int)(a3 - 16) <= 0xF0) )
  {
    v4 = (IUnknown *)(a1 - 8);
    if ( (*(_DWORD *)(a1 + 792) & 0x10000000) == 0 )
      SHELL32_GetDPIAdjustedLogicalSize_0(*(_QWORD *)(a1 + 616), a3, 0);
    sub_1802242C4(v4);
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 10026, (int)"shell\\shell32\\defview.cpp", -2147024809);
    return 2147942487LL;
  }
}
