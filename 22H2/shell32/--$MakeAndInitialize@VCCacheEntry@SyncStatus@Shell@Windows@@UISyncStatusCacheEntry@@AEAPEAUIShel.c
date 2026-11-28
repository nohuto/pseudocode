/*
 * XREFs of ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x1800162E4
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180014BBC (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180017314 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x1800188B8 (--0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022F70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCache.c)
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
        Windows::Shell::SyncStatus::CCacheEntry **a1,
        struct IShellItem **a2,
        struct IPropertyStore **a3)
{
  Windows::Shell::SyncStatus::CCacheEntry *v6; // rax
  Windows::Shell::SyncStatus::CCacheEntry *v7; // rbx
  int v8; // edi
  const GUID *v9; // rcx

  *a1 = 0LL;
  v6 = (Windows::Shell::SyncStatus::CCacheEntry *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = (Windows::Shell::SyncStatus::CCacheEntry *)Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry(v6);
    v8 = Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v9, v9) )
      {
        *a1 = v7;
        v8 = 0;
        (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
