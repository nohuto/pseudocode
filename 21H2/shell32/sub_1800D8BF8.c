/*
 * XREFs of sub_1800D8BF8 @ 0x1800D8BF8
 * Callers:
 *     sub_1800D83D0 @ 0x1800D83D0 (sub_1800D83D0.c)
 *     sub_180262DE8 @ 0x180262DE8 (sub_180262DE8.c)
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_18047FB80 @ 0x18047FB80 (sub_18047FB80.c)
 *     sub_18047FCC0 @ 0x18047FCC0 (sub_18047FCC0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044BF94 @ 0x18044BF94 (sub_18044BF94.c)
 */

__int64 __fastcall sub_1800D8BF8(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v5 = -2147418113;
  if ( a2 )
  {
    v5 = SHBindToObject(a1, a2, a3, &stru_18061F0F8, &ppv);
  }
  else
  {
    if ( !a1 )
      return (unsigned int)v5;
    ppv = a1;
    v5 = 0;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_18061F098, a4);
    if ( v5 < 0 )
      v5 = sub_18044BF94(ppv, v6, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
