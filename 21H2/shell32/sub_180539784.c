/*
 * XREFs of sub_180539784 @ 0x180539784
 * Callers:
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534750 @ 0x180534750 (sub_180534750.c)
 */

__int64 __fastcall sub_180539784(const ITEMIDLIST *a1, ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  const ITEMIDLIST *ID; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  ID = ILFindLastID(a1);
  v6 = sub_1800C013C(ID, &v9, &v10);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = SHBindToObject(0LL, a2, 0LL, &stru_180622598, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = sub_180534750(psf, v7, (__int64)v9, v10, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = sub_1800358A8((char *)a2, a3);
    }
    sub_1800C0098(v9, v10);
  }
  return (unsigned int)v6;
}
