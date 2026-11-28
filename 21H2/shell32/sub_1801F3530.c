/*
 * XREFs of sub_1801F3530 @ 0x1801F3530
 * Callers:
 *     sub_1801ECEE0 @ 0x1801ECEE0 (sub_1801ECEE0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EBA28 @ 0x1801EBA28 (sub_1801EBA28.c)
 *     sub_18023D62C @ 0x18023D62C (sub_18023D62C.c)
 */

__int64 __fastcall sub_1801F3530(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  int v5; // eax
  IBindCtx *v6; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = a1 + 672;
  if ( !*(_QWORD *)(a1 + 672) )
  {
    v2 = sub_1801EBA28(a1, a2, &pbc);
    if ( v2 >= 0 )
    {
      v5 = sub_18023D62C(*(LPCITEMIDLIST *)(a1 + 656));
      v6 = pbc;
      v2 = v5;
      if ( v5 >= 0 )
      {
        v2 = SHBindToObject(0LL, pidl, pbc, &stru_18061F0F8, (void **)&pbc);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, const IID *, __int64))pbc->lpVtbl->GetRunningObjectTable)(
                 pbc,
                 0LL,
                 &stru_180620DF0,
                 v3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(IBindCtx *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v2;
}
