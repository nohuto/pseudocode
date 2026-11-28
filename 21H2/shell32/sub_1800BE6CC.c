/*
 * XREFs of sub_1800BE6CC @ 0x1800BE6CC
 * Callers:
 *     sub_1800BE2DC @ 0x1800BE2DC (sub_1800BE2DC.c)
 *     SHELL32_792 @ 0x1800BE4B0 (SHELL32_792.c)
 *     sub_18023E110 @ 0x18023E110 (sub_18023E110.c)
 * Callees:
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BE6CC(
        IShellFolder *psfParent,
        __int64 a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 result; // rax

  *a5 = -1;
  if ( !a2 )
    return sub_1800822E8(psfParent, a3, a4, a5);
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, _DWORD *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             a4,
             a5);
  if ( *a5 == -1 )
    return sub_1800822E8(psfParent, a3, a4, a5);
  if ( !(_DWORD)result )
    return result;
  if ( (_DWORD)result == -2147483638 )
    return 2147483658LL;
  else
    return sub_1800822E8(psfParent, a3, a4, a5);
}
