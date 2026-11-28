/*
 * XREFs of _lambda_9466ed078e3d93f77866b6c19bde2f95_::operator() @ 0x180132A9C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18044EE30 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180037594 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800B8970 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x180150348 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18020415C (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x18044B978 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x18044BA90 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18044C5A8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18044CEA8 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18044D384 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x18044ED64 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805A4EF0 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall lambda_9466ed078e3d93f77866b6c19bde2f95_::operator()(__int64 a1)
{
  int DPIForPoint; // ebx
  __int64 v3; // rdx
  int v5; // r8d
  _DWORD *v6; // rax
  int v7; // r8d
  char *v8; // rbx
  int ItemPosition; // esi
  __int64 v10; // rdx
  unsigned int v11; // r15d
  __int64 v12; // r12
  char *v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  IconLayoutEngine *v17; // rcx
  const struct _tlgProvider_t *v18; // rcx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // ecx
  int refreshed; // eax
  unsigned int v24; // r15d
  __int64 v25; // r12
  unsigned __int64 v26; // r9
  int v27; // [rsp+38h] [rbp-39h] BYREF
  int v28; // [rsp+3Ch] [rbp-35h] BYREF
  __int128 v29; // [rsp+40h] [rbp-31h] BYREF
  struct tagPOINT v30; // [rsp+50h] [rbp-21h] BYREF
  struct tagPOINT v31; // [rsp+58h] [rbp-19h] BYREF
  struct tagPOINT v32; // [rsp+60h] [rbp-11h] BYREF
  int v33[2]; // [rsp+68h] [rbp-9h] BYREF
  struct tagPOINT v34; // [rsp+70h] [rbp-1h] BYREF
  void *v35; // [rsp+78h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+D0h] [rbp+5Fh]

  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v27);
  if ( DPIForPoint < 0 )
  {
    v3 = 767LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v28);
  if ( DPIForPoint < 0 )
  {
    v3 = 770LL;
    goto LABEL_3;
  }
  v31 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(
                  *(CListViewHost **)a1,
                  **(struct IObjectCollection ***)(a1 + 24),
                  v5,
                  &v31);
  if ( DPIForPoint < 0 )
  {
    v3 = 775LL;
    goto LABEL_3;
  }
  v6 = *(_DWORD **)(a1 + 8);
  v7 = v31.y - v6[1];
  v33[0] = 96 * (v31.x - *v6) / v27;
  v33[1] = 96 * v7 / v27;
  v30 = *(struct tagPOINT *)v33;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v35, **(unsigned int **)(a1 + 32));
  v8 = (char *)v35;
  if ( v35 )
  {
    v11 = 0;
    if ( **(_DWORD **)(a1 + 32) )
    {
      while ( 1 )
      {
        v12 = 32LL * v11;
        v13 = &v8[v12];
        v14 = **(_QWORD **)(a1 + 24);
        *((_QWORD *)v13 + 2) = 0LL;
        *((_DWORD *)v13 + 6) = -1;
        ItemPosition = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v14 + 32LL))(
                         v14,
                         v11,
                         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                         &v8[v12 + 16]);
        if ( ItemPosition >= 0 )
          ItemPosition = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B5,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)ItemPosition);
        if ( ItemPosition < 0 )
          break;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
        {
          pvar.vt = 0;
          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)&v8[v12 + 16] + 24LL))(
                  *(_QWORD *)&v8[v12 + 16],
                  0LL,
                  &PKEY_NamespaceCLSID,
                  &pvar,
                  v33);
          if ( v15 >= 0 )
          {
            if ( v33[0] == 1 && pvar.vt == 72 )
            {
              v29 = *(_OWORD *)pvar.hVal.QuadPart;
              if ( v29 == *(_OWORD *)&CLSID_DesktopSpotlight )
              {
                v16 = IconLayoutEngine::SetSpotlightIconInitialized(retaddr);
                v17 = retaddr;
                if ( v16 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    797LL,
                    (__int64)"shell\\shell32\\listviewhost.cpp",
                    (const char *)(unsigned int)v16);
                v18 = DesktopIconLayoutLogging::Provider((__int64)v17);
                if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
                {
                  *(_QWORD *)&v29 = 0x2000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                    v19,
                    (unsigned int)&unk_1806415AE,
                    v20,
                    v21,
                    (__int64)&v29);
                }
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              792LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v15);
          }
          PropVariantClear(&pvar);
        }
        ItemPosition = CListViewHost::GetItemPosition(
                         (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                         (const struct tagLCITEM *)(v13 + 16),
                         (struct tagPOINT *)&v8[v12 + 8]);
        if ( ItemPosition < 0 )
        {
          v10 = 804LL;
          goto LABEL_45;
        }
        if ( v11 )
        {
          v22 = *(_DWORD *)&v8[v12 + 12] - v31.y;
          v32.x = 96 * (*(_DWORD *)&v8[v12 + 8] - v31.x) / v27;
          v32.y = 96 * v22 / v27;
          *(struct tagPOINT *)&v8[v12] = v32;
        }
        if ( ++v11 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_31;
      }
      v10 = 786LL;
      goto LABEL_45;
    }
LABEL_31:
    v34 = 0LL;
    refreshed = CListViewHost::PlaceItemWithLogicalDisplacement(
                  *(CListViewHost **)a1,
                  (const struct tagLCITEM *)(v8 + 16),
                  *(const struct tagPOINT **)(a1 + 40),
                  &v30,
                  v28,
                  &v34);
    ItemPosition = refreshed;
    if ( refreshed >= 0 )
    {
      refreshed = IconLayoutEngine::LogIconMove(
                    (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                    0LL,
                    (const struct tagPOINT *)v8 + 1,
                    &v34,
                    *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
      ItemPosition = refreshed;
      if ( refreshed >= 0 )
      {
        v24 = 1;
        if ( **(_DWORD **)(a1 + 32) > 1u )
        {
          while ( 1 )
          {
            v32 = 0LL;
            v25 = 32LL * v24;
            ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                             *(CListViewHost **)a1,
                             (const struct tagLCITEM *)&v8[v25 + 16],
                             &v34,
                             (const struct tagPOINT *)&v8[v25],
                             v28,
                             &v32);
            if ( ItemPosition < 0 )
              break;
            refreshed = IconLayoutEngine::LogIconMove(
                          (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                          v24,
                          (const struct tagPOINT *)&v8[v25 + 8],
                          &v32,
                          *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
            ItemPosition = refreshed;
            if ( refreshed < 0 )
            {
              v10 = 824LL;
              goto LABEL_50;
            }
            if ( ++v24 >= **(_DWORD **)(a1 + 32) )
              goto LABEL_41;
          }
          v10 = 823LL;
          goto LABEL_45;
        }
LABEL_41:
        refreshed = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1);
        ItemPosition = refreshed;
        if ( refreshed >= 0 )
        {
          refreshed = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
          ItemPosition = refreshed;
          if ( refreshed >= 0 )
          {
            refreshed = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
            ItemPosition = refreshed;
            if ( refreshed >= 0 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)a1 + 1032LL) & 1) != 0 )
                *(_BYTE *)(*(_QWORD *)a1 + 794LL) = 1;
              DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_QWORD *)(a1 + 32));
              ItemPosition = 0;
              goto LABEL_55;
            }
            v10 = 836LL;
          }
          else
          {
            v10 = 831LL;
          }
        }
        else
        {
          v10 = 829LL;
        }
      }
      else
      {
        v10 = 816LL;
      }
    }
    else
    {
      v10 = 815LL;
    }
LABEL_50:
    v26 = (unsigned int)refreshed;
    goto LABEL_51;
  }
  ItemPosition = -2147024882;
  v10 = 781LL;
LABEL_45:
  v26 = (unsigned int)ItemPosition;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v26);
LABEL_55:
  if ( v8 )
  {
    `eh vector destructor iterator'(
      v8,
      32LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete[](v8 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v8 - 1) + 8));
  }
  return (unsigned int)ItemPosition;
}
