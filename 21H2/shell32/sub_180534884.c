/*
 * XREFs of sub_180534884 @ 0x180534884
 * Callers:
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 *     sub_18035EB98 @ 0x18035EB98 (sub_18035EB98.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E100 @ 0x18021E100 (sub_18021E100.c)
 *     sub_180534420 @ 0x180534420 (sub_180534420.c)
 *     sub_180534750 @ 0x180534750 (sub_180534750.c)
 */

__int64 __fastcall sub_180534884(char *Src, __int64 a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  if ( (int)sub_18021E100(Src, a2, &psf, 0LL) >= 0 )
    return (unsigned int)sub_180534420(Src, (unsigned int)psf, a3, a4);
  if ( !a3 )
    return (unsigned int)sub_1800358A8(Src, a4);
  v8 = SHBindToObject(0LL, (LPCITEMIDLIST)Src, 0LL, &stru_18061F0F8, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(void *, const IID *, IShellFolder **))ppv)(ppv, &stru_180622598, &psf);
    if ( v8 >= 0 )
    {
      v8 = sub_180534750(psf, v9, (__int64)&v12, 1, (LPITEMIDLIST *)a4);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
