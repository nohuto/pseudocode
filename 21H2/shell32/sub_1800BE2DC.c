/*
 * XREFs of sub_1800BE2DC @ 0x1800BE2DC
 * Callers:
 *     sub_1800BE210 @ 0x1800BE210 (sub_1800BE210.c)
 *     SHELL32_790 @ 0x1802514E0 (SHELL32_790.c)
 * Callees:
 *     sub_1800BE6CC @ 0x1800BE6CC (sub_1800BE6CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BE2DC(IShellFolder *psfParent, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v5; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &unk_180621080,
    &v9);
  if ( a5 )
    v5 = sub_1800BE6CC(psfParent, a5);
  if ( a4 )
  {
    if ( v5 < 0 )
      *a4 = -1;
    else
      v5 = sub_1800BE6CC(psfParent, (__int64)a4);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v5;
}
