/*
 * XREFs of sub_1800D7B70 @ 0x1800D7B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7D38 @ 0x1800D7D38 (sub_1800D7D38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D633C @ 0x1803D633C (sub_1803D633C.c)
 *     sub_1803D644C @ 0x1803D644C (sub_1803D644C.c)
 *     sub_1803D65C8 @ 0x1803D65C8 (sub_1803D65C8.c)
 */

__int64 __fastcall sub_1800D7B70(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // ebx
  const wchar_t *v14; // r9
  unsigned int v15; // eax
  const wchar_t *v17; // r9
  const wchar_t *v18; // r9
  const wchar_t *v19; // r9
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  pv = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_180622420, &stru_180622420, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &pv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *a6 = 0LL;
  v11 = -2147467259;
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_10;
        v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        if ( pv )
          v17 = (const wchar_t *)pv;
        v15 = sub_1803D644C(a1 - 24, a3, a4, v17, a5, a6);
      }
      else
      {
        v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
        if ( pv )
          v14 = (const wchar_t *)pv;
        v15 = sub_1800D7D38(v10, a3, a4, v14, a5, a6);
      }
    }
    else
    {
      v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
      if ( pv )
        v18 = (const wchar_t *)pv;
      v15 = sub_1803D65C8(a1 - 24, a3, a4, v18, a5, a6);
    }
  }
  else
  {
    v19 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules";
    if ( pv )
      v19 = (const wchar_t *)pv;
    v15 = sub_1803D633C(a1 - 24, a3, a4, v19, a5, a6);
  }
  v11 = v15;
LABEL_10:
  CoTaskMemFree(pv);
  return v11;
}
