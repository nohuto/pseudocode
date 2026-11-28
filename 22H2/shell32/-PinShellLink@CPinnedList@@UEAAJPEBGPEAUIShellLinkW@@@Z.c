/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180497E80
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z @ 0x1801563D0 (-PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000AE70 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180492CD0 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180492D08 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180492F80 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x180492FF8 (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180493030 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180493920 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18049821C (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180498B94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning@@@d.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180498F24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x180499338 (SetPinSourceForPinnedItem.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x180499598 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180499768 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180499EB4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180499F50 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18049A728 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  char *v4; // r14
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  int BackupLnk; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v18)(CPinnedList *, LPVOID, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  void *v21; // rcx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR *ppwsz; // [rsp+28h] [rbp-D8h] BYREF
  HDSA hdsa[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR Filename[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+4F8h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetImpl'::`2'::impl,
    a2);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v29);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x739,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_33;
  }
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 1852LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v8);
    goto LABEL_31;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 1853LL;
    goto LABEL_7;
  }
  pv = 0LL;
  BackupLnk = CBackupLocationManager::CreateBackupLnk(
                (CBackupLocationManager *)ppwsz,
                v4,
                a3,
                (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v7 = BackupLnk;
  if ( BackupLnk >= 0 )
  {
    BackupLnk = SetPinSourceForPinnedItem(pv, &pv, 0LL);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1857LL;
      goto LABEL_14;
    }
    BackupLnk = CacheAppIDInIDList(pv, &pv);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1858LL;
      goto LABEL_14;
    }
    *(_OWORD *)hdsa = 0LL;
    v13 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 1861LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)v14);
LABEL_29:
      CPinList::~CPinList(hdsa);
      goto LABEL_30;
    }
    appended = CPinList::AppendPidl(
                 (CPinList *)hdsa,
                 (CPinnedList *)((char *)this - 16),
                 (const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( appended < 0 )
    {
      v7 = -2147024882;
      v14 = 2147942414LL;
      v15 = 1863LL;
      goto LABEL_19;
    }
    ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
    PINENTRY::UpdateShellLink(ItemPtr);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v18 = *(__int64 (__fastcall **)(CPinnedList *, LPVOID, __int64 *))(*(_QWORD *)this + 88LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    v19 = v18(this, pv, &v26);
    v7 = v19;
    if ( v19 >= 0 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
        TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v29, v26, Filename, 17LL);
      v19 = CPinList::Save((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
      v7 = v19;
      if ( v19 >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(
          (CPinnedList *)((char *)this - 16),
          (const struct _ITEMIDLIST_ABSOLUTE *)pv,
          0);
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v29,
          0LL);
        v7 = 0;
        goto LABEL_28;
      }
      v20 = 1878LL;
    }
    else
    {
      v20 = 1871LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v19);
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    goto LABEL_29;
  }
  v12 = 1856LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)BackupLnk);
LABEL_30:
  v21 = pv;
  pv = 0LL;
  CoTaskMemFree(v21);
LABEL_31:
  if ( ppwsz )
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)ppwsz);
LABEL_33:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v29);
  return v7;
}
