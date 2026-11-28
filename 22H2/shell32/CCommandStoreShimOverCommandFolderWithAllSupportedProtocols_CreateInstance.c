/*
 * XREFs of CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance @ 0x18033FC00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x18033DD84 (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  CCommandStoreShimOverCommandFolder *v5; // rax
  CCommandStoreShimOverCommandFolder *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverCommandFolder *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
           v5,
           &CLSID_CommandStoreShimOverCommandFolderWithAllSupportedProtocols);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverCommandFolder *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverCommandFolder *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
