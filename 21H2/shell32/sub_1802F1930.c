/*
 * XREFs of sub_1802F1930 @ 0x1802F1930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800084AC @ 0x1800084AC (sub_1800084AC.c)
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 *     sub_1802F17EC @ 0x1802F17EC (sub_1802F17EC.c)
 *     sub_1802F1B48 @ 0x1802F1B48 (sub_1802F1B48.c)
 */

__int64 __fastcall sub_1802F1930(__int64 *a1, int *a2, int *a3)
{
  int v7; // eax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  unsigned int v11; // esi
  __int16 v12; // r12
  int DeviceCaps; // r14d
  float v14; // xmm0_4
  __int64 v15; // rcx
  int v16; // r15d
  HDC DC; // rax
  HDC v18; // rbp

  if ( !a2 && !a3 )
    return 2147942487LL;
  v7 = sub_180008620((__int64)a1);
  v11 = v7;
  if ( a2 )
    *v8 = 0;
  if ( a3 )
    *v10 = 0;
  if ( v7 >= 0 )
  {
    v12 = sub_1800084AC(*(_QWORD *)(v9 + 104));
    DeviceCaps = (int)sub_1802F17EC(a1[13]);
    v14 = sub_1802F1B48(a1[13]);
    v15 = a1[18] - 0x11D30728B96B3CB1LL;
    v16 = (int)v14;
    if ( a1[18] == 0x11D30728B96B3CB1LL )
      v15 = a1[19] - 0x2EF31EF800007B9DLL;
    if ( v15 || (v12 & 0x1000) == 0 || DeviceCaps == v16 )
    {
      DC = GetDC(0LL);
      v18 = DC;
      if ( DC )
      {
        DeviceCaps = GetDeviceCaps(DC, 88);
        v16 = GetDeviceCaps(v18, 90);
        ReleaseDC(0LL, v18);
      }
    }
    if ( a2 )
      *a2 = DeviceCaps;
    if ( a3 )
      *a3 = v16;
    if ( a2 && !*a2 || a3 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return v11;
}
