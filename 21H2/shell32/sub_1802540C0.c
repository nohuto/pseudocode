/*
 * XREFs of sub_1802540C0 @ 0x1802540C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 */

__int64 __fastcall sub_1802540C0(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  IUnknown *v6; // r14
  __int64 v7; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  v5 = sub_18020E100((__int64)a2, (__int64)&v10);
  if ( v5 >= 0 )
  {
    if ( v10 <= 0x10 )
    {
      sub_180034C40((__int64 *)(a1 + 80));
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64))a2->lpVtbl[1].QueryInterface)(
             a2,
             0LL,
             &unk_180677410,
             &stru_180620D60,
             a1 + 80);
    }
    else
    {
      punk = 0LL;
      if ( !is_mul_ok(0x10uLL, 8uLL) )
        return (unsigned int)-2147024362;
      v5 = sub_18004867C(v4, 1, 0x80uLL, (void **)&punk);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v6 = punk;
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= 0x10 )
          break;
        v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))a2->lpVtbl[2].Release)(
               a2,
               (unsigned int)v7,
               &punk);
        if ( v5 >= 0 )
        {
          v5 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v6[v7]);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        sub_180034C40((__int64 *)(a1 + 80));
        v5 = SHELL32_740((unsigned int)&pidl, 16, (_DWORD)v6, 0, a1 + 80);
        *(_DWORD *)(a1 + 96) = 1;
      }
      sub_1800BD5E4((LPVOID *)&v6->lpVtbl, 0x10u);
    }
    if ( v5 >= 0 )
      IUnknown_Set((IUnknown **)(a1 + 88), a2);
  }
  return (unsigned int)v5;
}
