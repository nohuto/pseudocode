/*
 * XREFs of sub_18043E8C0 @ 0x18043E8C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043E8C0(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const IID *, void **); // rcx

  *a4 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)&CLSID_INameSpaceTreeControl.Data1 - *a2;
  if ( *(_QWORD *)&CLSID_INameSpaceTreeControl.Data1 == *a2 )
    v6 = *(_QWORD *)CLSID_INameSpaceTreeControl.Data4 - a2[1];
  if ( !v6 )
  {
    v7 = *(_QWORD *)&a3->Data1 - 0x4FF920B65925316DLL;
    if ( *(_QWORD *)&a3->Data1 == 0x4FF920B65925316DLL )
      v7 = *(_QWORD *)a3->Data4 + 0x217A57D5B7697F57LL;
    if ( !v7 )
      return (unsigned int)QISearch((void *)(a1 - 376), &stru_1805B5780, a3, a4);
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 40);
    if ( v9 )
      return (unsigned int)(**v9)(v9, a3, a4);
  }
  return v5;
}
