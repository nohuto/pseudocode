/*
 * XREFs of sub_18004DE00 @ 0x18004DE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004E068 @ 0x18004E068 (sub_18004E068.c)
 *     sub_18004E9BC @ 0x18004E9BC (sub_18004E9BC.c)
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_18004F320 @ 0x18004F320 (sub_18004F320.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004DE00(__int64 a1, IUnknown *a2, int a3, int a4, unsigned int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  __int64 v9; // rcx
  int v12; // r12d
  IUnknown **v13; // rdi
  IUnknown *v14; // rdx

  v5 = a1 - 112;
  v6 = a5 | 0x10000000;
  v9 = a1 - 112;
  if ( (a5 & 0x70000000) != 0 )
    v6 = a5;
  v12 = sub_18004F320(v9, v6);
  if ( v12 >= 0 )
  {
    if ( a4 != -1 )
      *(_DWORD *)(a1 + 132) = a4;
    if ( *(_DWORD *)(a1 + 128) != -1 )
      *(_DWORD *)(a1 + 128) = a3;
    if ( a2 )
    {
      v13 = (IUnknown **)(a1 + 176);
      if ( !(unsigned int)sub_18004F2D0(a2, *(_QWORD *)(a1 + 176)) )
      {
        if ( *(_QWORD *)(a1 - 104) && (*(_BYTE *)(a1 + 224) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, 0LL);
        sub_180035558((__int64 *)(a1 + 176));
        *v13 = a2;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        v14 = *(IUnknown **)(a1 - 104);
        if ( v14 && (*(_BYTE *)(a1 + 224) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, v14);
        sub_18004EA24(v5, 2LL, 0LL, a1 + 216);
        if ( (unsigned int)sub_18004E068(v5) )
          sub_18004E9BC(v5);
      }
    }
  }
  return (unsigned int)v12;
}
