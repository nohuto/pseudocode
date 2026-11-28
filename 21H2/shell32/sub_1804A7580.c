/*
 * XREFs of sub_1804A7580 @ 0x1804A7580
 * Callers:
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A83B8 @ 0x1804A83B8 (sub_1804A83B8.c)
 *     sub_1804A98A4 @ 0x1804A98A4 (sub_1804A98A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A7580(__int64 a1, int **a2, int a3, __int64 a4)
{
  HDC CompatibleDC; // rbx
  int v6; // r15d
  HGDIOBJ v7; // rdi
  HGDIOBJ v8; // r13
  int v9; // r12d
  __int64 v10; // r14
  int **v11; // rdi
  int *v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  int **v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h]
  HGDIOBJ h; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  HDC v24; // [rsp+60h] [rbp-10h]

  v20 = a4;
  v19 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  v24 = CompatibleDC;
  if ( CompatibleDC )
  {
    v18 = 0x10000000100LL;
    h = 0LL;
    v6 = sub_1800B51A8(CompatibleDC, (LONG *)&v18, 0LL, (HBITMAP *)&h);
    v7 = h;
    if ( v6 >= 0 )
    {
      v8 = SelectObject(CompatibleDC, h);
      v22[0] = 0;
      v22[1] = 0;
      v23 = v18;
      api_ms_win_shlwapi_ie_l1_1_0_197(CompatibleDC, v22, 0xFFFFFFFFLL);
      v9 = 0;
      v10 = v18;
      v11 = v19;
      do
      {
        v12 = *v11;
        if ( *v11 )
          v13 = *v12;
        else
          v13 = 0;
        if ( v9 >= v13 )
          break;
        v14 = sub_180049680(v12, v9);
        v6 = sub_1804A98A4(v15, (unsigned int)v9++, v14, CompatibleDC, v10);
      }
      while ( v6 >= 0 );
      SelectObject(CompatibleDC, v8);
      v7 = h;
      if ( v6 >= 0 )
        v6 = sub_1804A83B8(0, (_DWORD)h, a3, v16, v20);
    }
    if ( v7 )
      DeleteObject(v7);
  }
  else
  {
    v6 = -2147467259;
  }
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)v6;
}
