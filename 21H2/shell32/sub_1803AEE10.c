/*
 * XREFs of sub_1803AEE10 @ 0x1803AEE10
 * Callers:
 *     sub_1803AEF40 @ 0x1803AEF40 (sub_1803AEF40.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800DB45C @ 0x1800DB45C (sub_1800DB45C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AEE10(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        void (__fastcall ***a3)(_QWORD, void *, __int64))
{
  __int64 v6; // rcx
  __int64 *v7; // rbx
  HRESULT v8; // edi
  int v9; // eax
  __int64 v10; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  sub_1800DB45C(a1);
  (**a3)(a3, &unk_180660AD0, a1 + 104);
  v6 = *(_QWORD *)(a1 + 104);
  v7 = (__int64 *)(a1 + 96);
  *(_DWORD *)(a1 + 36) = 3;
  v8 = -2147467259;
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 104LL))(v6, 0xFFFFFFFFLL, a1 + 96);
  (**a2)(a2, &stru_180621C90, &v13);
  if ( v13 )
  {
    if ( *v7 )
    {
      v9 = (*(__int64 (**)(void))(*(_QWORD *)v13 + 120LL))();
      v10 = *v7;
      *(_DWORD *)(a1 + 72) = v9;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, &pszName);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)(a1 + 56), 0, 0LL);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  sub_180034C40(&v13);
  return (unsigned int)v8;
}
