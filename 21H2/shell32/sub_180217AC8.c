/*
 * XREFs of sub_180217AC8 @ 0x180217AC8
 * Callers:
 *     sub_180220CB8 @ 0x180220CB8 (sub_180220CB8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534750 @ 0x180534750 (sub_180534750.c)
 */

__int64 __fastcall sub_180217AC8(__int64 a1, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  __int64 *v3; // rdi
  HRESULT v5; // ebx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  v3 = (__int64 *)(a1 + 1104);
  if ( *(_QWORD *)(a1 + 1104) )
  {
    v5 = SHBindToObject(0LL, a2, 0LL, &stru_180622598, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = sub_180534750(psf, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    sub_180034C18(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
