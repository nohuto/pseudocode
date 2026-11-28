/*
 * XREFs of sub_180515B5C @ 0x180515B5C
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     PathYetAnotherMakeUniqueName @ 0x18025E790 (PathYetAnotherMakeUniqueName.c)
 *     sub_180515018 @ 0x180515018 (sub_180515018.c)
 *     sub_180515964 @ 0x180515964 (sub_180515964.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180515B5C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        _DWORD *a4,
        void **a5)
{
  signed int v8; // ebx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 v14; // r8
  char *v15; // rax
  WCHAR v16; // r9
  WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  WCHAR *v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMore[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+480h] [rbp+380h] BYREF

  *a5 = 0LL;
  *a4 = 0;
  ppv = 0LL;
  v8 = SHGetKnownFolderItem_0(&stru_1806772E0, KF_FLAG_CREATE, 0LL, &riid, &ppv);
  if ( v8 >= 0 )
  {
    pszPathIn = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPathIn);
    if ( v8 < 0 || (v8 = sub_180092E30(pszMore, 260LL, a3), v8 < 0) )
    {
LABEL_44:
      v21 = (WCHAR *)pszPathIn;
      pszPathIn = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_45;
    }
    v27 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F088,
           &unk_180658F80,
           &v27) >= 0 )
      v8 = sub_180515018(v27, pszMore);
    if ( v8 < 0 )
      goto LABEL_42;
    v9 = 260LL;
    v10 = pszMore;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
      v11 = 260 - v9;
    else
      v11 = 0LL;
    if ( v9 )
    {
      v12 = 260 - v11;
      v13 = &pszMore[v11];
      if ( v11 != 260 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L".searchConnector-ms" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13++ = v16;
          --v14;
          --v12;
        }
        while ( v12 );
      }
      v17 = v13 - 1;
      if ( v12 )
        v17 = v13;
      *v17 = 0;
      v8 = v12 == 0 ? 0x8007007A : 0;
    }
    if ( v8 < 0 || (v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore), v8 < 0) )
    {
LABEL_42:
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      goto LABEL_44;
    }
    v26 = 0LL;
    if ( SHCreateItemFromParsingName(pszPathOut, 0LL, &riid, &v26) < 0 )
      goto LABEL_32;
    v23 = 0LL;
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v26 + 24LL))(
            v26,
            0LL,
            &unk_18061F088,
            &stru_18062E930,
            &v23);
    if ( v20 >= 0 )
    {
      if ( (unsigned int)sub_180515964(v19, v23, (__int64)a2) )
        *a4 = 1;
      else
        v20 = -2147467259;
    }
    sub_1800056F0(&v23);
    if ( v20 >= 0 && *a4 )
    {
      v8 = sub_180092E30(pszUniqueName, 260LL, (__int64)pszPathOut);
    }
    else
    {
LABEL_32:
      v8 = sub_18051605C(v18, a3, a2);
      if ( v8 < 0 )
        goto LABEL_41;
      if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPathOut, 0LL, pszMore) )
        goto LABEL_36;
      v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
LABEL_36:
      v23 = 0LL;
      v8 = (**a2)(a2, &stru_18061E778, &v23);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, pszUniqueName, 0LL);
        if ( v8 >= 0 )
          v8 = SHCreateItemFromParsingName(pszUniqueName, 0LL, &riid, a5);
      }
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
LABEL_41:
    sub_180006170((__int64 *)&v26);
    goto LABEL_42;
  }
LABEL_45:
  sub_180006170((__int64 *)&ppv);
  return (unsigned int)v8;
}
