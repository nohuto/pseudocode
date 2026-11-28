/*
 * XREFs of sub_1802717BC @ 0x1802717BC
 * Callers:
 *     sub_180209844 @ 0x180209844 (sub_180209844.c)
 *     sub_180271AEC @ 0x180271AEC (sub_180271AEC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E4CE8 @ 0x1801E4CE8 (sub_1801E4CE8.c)
 */

__int64 __fastcall sub_1802717BC(size_t a1, __int64 a2, const WCHAR *a3, unsigned int a4, signed int a5, char **a6)
{
  size_t v9; // r14
  PWSTR v10; // r14
  signed int v11; // ebx
  signed int v12; // eax
  __int64 v13; // rdi
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // r8d
  int v21; // edi
  int v22; // eax
  char *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-E0h]
  WCHAR *v26; // [rsp+40h] [rbp-C0h] BYREF
  size_t v27; // [rsp+48h] [rbp-B8h] BYREF
  size_t v28; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSrch[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v30[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF
  char v32[528]; // [rsp+480h] [rbp+380h] BYREF

  v27 = a1;
  v9 = a1;
  *a6 = 0LL;
  if ( !a4 )
  {
    v13 = 260LL;
    v14 = v30;
    do
    {
      if ( v13 == -2147483386 )
        break;
      v15 = *(WCHAR *)((char *)v14 + (char *)L"%s" - (char *)v30);
      if ( !v15 )
        break;
      *v14++ = v15;
      --v13;
    }
    while ( v13 );
    v16 = v14 - 1;
    if ( v13 )
      v16 = v14;
    v11 = v13 == 0 ? 0x8007007A : 0;
    *v16 = 0;
    goto LABEL_19;
  }
  wcscpy(pszSrch, L"()");
  v10 = StrStrW_0(a3, pszSrch);
  if ( v10 )
  {
    v26 = v30;
    v28 = 260LL;
    v11 = sub_1800A2EF0((char *)v30, 0x104uLL, a3, v10 - a3, (char **)&v26, &v28, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = sub_1801E4CE8(v26, v28, (__int64)&v26, &v28, 0, L"(%d)");
    if ( v11 < 0 )
      return (unsigned int)v11;
    v12 = sub_180092E30(v26, v28, (__int64)(v10 + 2));
    goto LABEL_11;
  }
  if ( LoadStringW(hInstance, 0x10E1u, Buffer, 260) <= 0 )
    return (unsigned int)-2147024809;
  v11 = sub_180093F10(v32, 260LL, (const char *)Buffer, a4);
  if ( v11 >= 0 )
  {
    v11 = sub_180092E30(v30, 260LL, (__int64)a3);
    if ( v11 >= 0 )
    {
      v12 = sub_1800AF960(v30, 260LL, (__int64)v32);
LABEL_11:
      v9 = v27;
      v11 = v12;
LABEL_19:
      if ( v11 >= 0 )
      {
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( *(_WORD *)(v9 + 2 * v18) );
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)(a2 + 2 * v19) );
        do
          ++v17;
        while ( v30[v17] );
        v20 = v17 + v19 - 2;
        v21 = v20 + v18;
        if ( v20 + (int)v18 > a5 )
        {
          v18 = (unsigned int)-v20;
          v22 = a5 - v20;
          if ( a5 - v20 < 1 )
            v22 = 1;
          v21 = v20 + v22;
          if ( v20 + v22 > a5 )
            v11 = -2147467259;
        }
        if ( v11 >= 0 )
        {
          v11 = sub_180086AE0(v18, (unsigned int)a5, 0LL, v21, v25, a6);
          if ( v11 >= 0 )
          {
            v23 = *a6;
            v27 = v21 + 1;
            v26 = (WCHAR *)v23;
            v11 = sub_1801E4CE8(v23, v27, (__int64)&v26, &v27, 0, v30);
            if ( v11 < 0 || (v11 = sub_180092E30(v26, v27, a2), v11 < 0) )
            {
              CoTaskMemFree(*a6);
              *a6 = 0LL;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
