/*
 * XREFs of sub_18023E110 @ 0x18023E110
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 *     sub_18030F514 @ 0x18030F514 (sub_18030F514.c)
 * Callees:
 *     sub_1800BE6CC @ 0x1800BE6CC (sub_1800BE6CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023E110(IShellFolder *psfParent, const ITEMIDLIST *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &unk_180621080,
    &v10);
  v8 = sub_1800BE6CC(psfParent, v10, a2, a3, &v11);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147483638 )
    *a4 = v11;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
