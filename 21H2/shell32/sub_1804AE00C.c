/*
 * XREFs of sub_1804AE00C @ 0x1804AE00C
 * Callers:
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804ADEA4 @ 0x1804ADEA4 (sub_1804ADEA4.c)
 */

__int64 __fastcall sub_1804AE00C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  void *v9; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1804ADEA4(a1, &v9);
  if ( v5 >= 0 )
  {
    v5 = CoCreateInstance(&stru_18061E660, 0LL, 1u, &stru_1806225A8, &ppv);
    if ( v5 >= 0 )
    {
      v5 = CreateBindCtx(0, &ppbc);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
               ppbc,
               L"FolderDefinitionData",
               v9);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, LPBC, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 ppbc,
                 *(_QWORD *)(a1 + 120),
                 0LL);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F098, a3);
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
