/*
 * XREFs of sub_180519680 @ 0x180519680
 * Callers:
 *     sub_180519560 @ 0x180519560 (sub_180519560.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180539DA0 @ 0x180539DA0 (sub_180539DA0.c)
 */

__int64 __fastcall sub_180519680(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = sub_180539DA0(a2, &v8);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"InitWithSubLocationLibraryDescription",
             v8);
      if ( v4 >= 0 )
      {
        v4 = SHWeakQueryInterface((a1 + 32) & -(__int64)(a1 != 0), *(_QWORD *)(a1 + 48), &stru_1806225A8, &v7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(
                 v7,
                 ppbc,
                 *(_QWORD *)(a1 + 56),
                 0LL);
          SHWeakReleaseInterface((a1 + 32) & -(__int64)(a1 != 0), &v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
