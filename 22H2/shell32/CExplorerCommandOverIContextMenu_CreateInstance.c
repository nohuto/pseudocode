/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x18033FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x18033DE44 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rbx

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
    else
      v7 = 0LL;
    if ( v7 )
      v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
    else
      v5 = -2147024882;
    if ( v7 )
      (*(void (__fastcall **)(CExplorerCommandOverIContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
