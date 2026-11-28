/*
 * XREFs of ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000B74C
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000ADF0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800C3680 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180493030 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180495150 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180498660 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180498D00 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x18000ABC8 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000B890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18000B938 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     _GetAppIDFromIDList @ 0x18000CDEC (_GetAppIDFromIDList.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800B5E78 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800C9828 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

struct PINENTRY *__fastcall CPinList::FindPidlOrAppID(
        CPinList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        int *a4)
{
  __int64 v8; // rdx
  struct PINENTRY *Pidl; // rbx
  void *v10; // rcx
  const ITEMIDLIST **PinEntryFromAppId; // rax
  LPVOID v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  Pidl = CPinList::FindPidl(this, a2, a4);
  if ( !Pidl )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !(unsigned int)ILGetHiddenStringAllocW(a2, 3203334173LL, &pv)
      && CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) >= 0 )
    {
      GetAppIDFromIDList(ppv, a2, &pv, 0LL);
    }
    v10 = pv;
    if ( pv )
    {
      PinEntryFromAppId = CPinList::FindPinEntryFromAppId((HDSA *)this, (const unsigned __int16 *)pv, a3, a4);
      v10 = pv;
      Pidl = (struct PINENTRY *)PinEntryFromAppId;
    }
    v12 = ppv;
    ppv = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v10 = pv;
    }
    CoTaskMemFree(v10);
  }
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    v8);
  if ( !a3 )
  {
    if ( Pidl )
    {
      if ( ILFindHiddenIDOn(*(_QWORD *)Pidl, 3203334188LL) )
      {
        Pidl = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return Pidl;
}
