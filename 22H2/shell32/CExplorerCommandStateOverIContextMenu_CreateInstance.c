/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x180024020
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x1800240AC (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  CExplorerCommandStateOverIContextMenu *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExplorerCommandStateOverIContextMenu *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CExplorerCommandStateOverIContextMenu *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
