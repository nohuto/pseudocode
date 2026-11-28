/*
 * XREFs of sub_1804E1FB8 @ 0x1804E1FB8
 * Callers:
 *     sub_1804E1E90 @ 0x1804E1E90 (sub_1804E1E90.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_840 @ 0x180297BE0 (SHELL32_840.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804E1FB8(__int64 a1, _WORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  char v7; // di
  int (__fastcall *v8)(__int64, _QWORD, void *, const IID *, __int64 *); // rbx
  int (__fastcall *v9)(__int64, __int64 *, LPVOID *); // rbx
  int v10; // eax
  int v11; // eax
  size_t v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  pszPath = 0LL;
  sub_1800AF488((void **)&pszPath, 0LL);
  v4 = sub_18029C044(a1, 0x80028000, &pszPath);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 25;
LABEL_24:
    sub_1800D1940((int)retaddr, v6, (int)"internal\\Shell\\private\\inc\\InfoTipHelper.h", v4);
    goto LABEL_26;
  }
  v7 = 1;
  if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) )
    goto LABEL_16;
  v16 = 0LL;
  v8 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL);
  sub_180018090(&v16);
  if ( v8(a1, 0LL, &unk_180618910, &stru_180620E10, &v16) >= 0
    && (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v16 + 48LL))(
         v16,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    v5 = -2147467259;
LABEL_11:
    sub_180018090(&v16);
    goto LABEL_26;
  }
  pv = 0LL;
  v9 = *(int (__fastcall **)(__int64, __int64 *, LPVOID *))(*(_QWORD *)a1 + 136LL);
  sub_1800AF488(&pv, 0LL);
  if ( v9(a1, &qword_180677CD8, &pv) >= 0 )
  {
    v10 = sub_180092E30(a2, 260LL, (__int64)pv);
    v5 = v10;
    if ( v10 < 0 )
    {
      sub_1800D1940((int)retaddr, 41, (int)"internal\\Shell\\private\\inc\\InfoTipHelper.h", v10);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_11;
    }
    v7 = 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  sub_180018090(&v16);
  if ( v7 )
  {
LABEL_16:
    LODWORD(pv) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 48LL))(a1, 0x20000000LL, &pv);
    if ( v11 >= 0 )
    {
      if ( ((unsigned int)pv & 0x20000000) == 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        PathCchRemoveExtension(pszPath, v12);
      }
    }
    else
    {
      sub_180121B74((int)retaddr, 49, (int)"internal\\Shell\\private\\inc\\InfoTipHelper.h", v11);
    }
    v4 = SHELL32_840((__int64)pszPath, a2, 0x104u);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 58;
      goto LABEL_24;
    }
  }
  v5 = 0;
LABEL_26:
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return v5;
}
