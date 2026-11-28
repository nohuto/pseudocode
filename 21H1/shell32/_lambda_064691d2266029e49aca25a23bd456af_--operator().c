/*
 * XREFs of _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z @ 0x69C03060 (-PositionSelectedItemsFromMove@CListViewHost@@UAGJABUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0 (-GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$UserDragToRearrangeIcons@AAI@DesktopIconLayoutTelemetry@@SGXAAI@Z @ 0x69C00D1C (--$UserDragToRearrangeIcons@AAI@DesktopIconLayoutTelemetry@@SGXAAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YG?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@I@Z @ 0x69C00DAC (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YG-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ??_EANCHORED_ICON_FOR_MOVE@@QAEPAXI@Z @ 0x69C01380 (--_EANCHORED_ICON_FOR_MOVE@@QAEPAXI@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AAEJXZ @ 0x69C01635 (-ClearDesktopSorting@CListViewHost@@AAEJXZ.c)
 *     ?FindLogicalDisplacementBetweenPoints@@YG?AUtagPOINT@@ABU1@0H@Z @ 0x69C019FB (-FindLogicalDisplacementBetweenPoints@@YG-AUtagPOINT@@ABU1@0H@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z @ 0x69C01C97 (-GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagPOINT@@@Z @ 0x69C0207F (-GetItemPositionInCollection@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagPOINT@@@Z.c)
 *     ?GetLCItemForIndex@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagLCITEM@@@Z @ 0x69C02257 (-GetLCItemForIndex@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagLCITEM@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AAEJABUtagLCITEM@@ABUtagPOINT@@1HAAU3@@Z @ 0x69C02FEB (-PlaceItemWithLogicalDisplacement@CListViewHost@@AAEJABUtagLCITEM@@ABUtagPOINT@@1HAAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C33F (-LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry.c)
 */

void *__usercall lambda_064691d2266029e49aca25a23bd456af_::operator()@<eax>(int a1@<ecx>, int a2@<ebx>)
{
  int v2; // ebp
  int v3; // edi
  void *DPIForPoint; // esi
  struct IObjectCollection **v6; // eax
  struct tagPOINT LogicalDisplacementBetweenPoints; // rax
  ANCHORED_ICON_FOR_MOVE *v8; // esi
  int LCItemForIndex; // edi
  _DWORD *v10; // eax
  unsigned int v11; // edx
  struct tagPOINT *v12; // ecx
  struct IObjectCollection **v13; // eax
  unsigned int v14; // edx
  struct tagPOINT v15; // rax
  struct tagPOINT *v16; // ecx
  CListViewHost *v17; // ecx
  CListViewHost **v18; // ecx
  struct tagPOINT *v19; // edi
  CListViewHost *v20; // ecx
  unsigned int *v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  const struct tagPOINT *v24; // [esp+0h] [ebp-58h]
  const struct tagPOINT *v25; // [esp+0h] [ebp-58h]
  const char *v26; // [esp+4h] [ebp-54h]
  const char *v27; // [esp+4h] [ebp-54h]
  int v28; // [esp+8h] [ebp-50h]
  struct tagPOINT v29; // [esp+10h] [ebp-48h] BYREF
  int v30; // [esp+18h] [ebp-40h] BYREF
  struct tagPOINT *v31; // [esp+1Ch] [ebp-3Ch] BYREF
  unsigned int v32; // [esp+20h] [ebp-38h]
  struct tagPOINT *v33; // [esp+24h] [ebp-34h]
  int v34; // [esp+28h] [ebp-30h]
  struct tagPOINT v35; // [esp+2Ch] [ebp-2Ch] BYREF
  struct tagPOINT v36; // [esp+34h] [ebp-24h] BYREF
  struct tagPOINT v37; // [esp+3Ch] [ebp-1Ch] BYREF
  ANCHORED_ICON_FOR_MOVE *v38[5]; // [esp+44h] [ebp-14h] BYREF

  v3 = a1;
  v34 = a1;
  DPIForPoint = (void *)CListViewHost::GetDPIForPoint(
                          *(CListViewHost **)a1,
                          *(const struct tagPOINT **)(a1 + 4),
                          (int *)&v31);
  if ( (int)DPIForPoint < 0
    || (DPIForPoint = (void *)CListViewHost::GetDPIForPoint(
                                *(CListViewHost **)v3,
                                *(const struct tagPOINT **)(v3 + 8),
                                &v30),
        (int)DPIForPoint < 0)
    || (v6 = *(struct IObjectCollection ***)(v3 + 12),
        v36.x = 0,
        v36.y = 0,
        DPIForPoint = (void *)CListViewHost::GetItemPositionInCollection(*(CListViewHost **)v3, *v6, (int)&v36, &v36),
        (int)DPIForPoint < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      DPIForPoint,
      (unsigned int)v24,
      v26,
      v28);
    return DPIForPoint;
  }
  LogicalDisplacementBetweenPoints = FindLogicalDisplacementBetweenPoints(v31, v24, (int)v26);
  v29.y = LogicalDisplacementBetweenPoints.y;
  LogicalDisplacementBetweenPoints.y = *(_DWORD *)(v3 + 16);
  v29.x = LogicalDisplacementBetweenPoints.x;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(v38, *(_DWORD *)LogicalDisplacementBetweenPoints.y);
  v38[4] = 0;
  v8 = v38[0];
  if ( v38[0] )
  {
    v10 = *(_DWORD **)(v3 + 16);
    v11 = 0;
    v32 = 0;
    if ( *v10 )
    {
      v12 = (struct tagPOINT *)((char *)v38[0] + 8);
      v33 = (struct tagPOINT *)((char *)v38[0] + 8);
      while ( 1 )
      {
        v13 = *(struct IObjectCollection ***)(v3 + 12);
        v37.y = (LONG)&v12[1];
        LCItemForIndex = CListViewHost::GetLCItemForIndex((CListViewHost *)v37.y, *v13, v11, (struct tagLCITEM *)v37.y);
        if ( LCItemForIndex < 0 )
          break;
        LCItemForIndex = CListViewHost::GetItemPosition(
                           (CListViewHost *)(*(_DWORD *)v34 + 36),
                           (const struct tagLCITEM *)v37.y,
                           v33);
        if ( LCItemForIndex < 0 )
          break;
        v14 = v32;
        if ( v32 )
        {
          v15 = FindLogicalDisplacementBetweenPoints(v31, v25, (int)v27);
          v16 = v33;
          v33[-1] = v15;
          v14 = v32;
        }
        else
        {
          v16 = v33;
        }
        v3 = v34;
        v11 = v14 + 1;
        v12 = v16 + 3;
        v32 = v11;
        v33 = v12;
        if ( v11 >= **(_DWORD **)(v34 + 16) )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      v17 = *(CListViewHost **)v3;
      v35.x = 0;
      v35.y = 0;
      LCItemForIndex = CListViewHost::PlaceItemWithLogicalDisplacement(
                         v17,
                         (ANCHORED_ICON_FOR_MOVE *)((char *)v8 + 16),
                         *(const struct tagPOINT **)(v3 + 20),
                         &v29,
                         v30,
                         &v35);
      if ( LCItemForIndex >= 0 )
      {
        LCItemForIndex = IconLayoutEngine::LogIconMove(
                           (IconLayoutEngine *)(*(_DWORD *)v34 + 112),
                           0,
                           (const struct tagPOINT *)v8 + 1,
                           &v35,
                           *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(v34 + 24));
        if ( LCItemForIndex >= 0 )
        {
          v18 = (CListViewHost **)v34;
          v32 = 1;
          if ( **(_DWORD **)(v34 + 16) <= 1u )
          {
LABEL_25:
            LCItemForIndex = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)*v18 + 112), a2, v2, 1);
            if ( LCItemForIndex >= 0 )
            {
              LCItemForIndex = IconLayoutEngine::UpdateView(
                                 (IconLayoutEngine *)(*(_DWORD *)v34 + 112),
                                 0,
                                 *(_BYTE *)v34 + 112);
              if ( LCItemForIndex >= 0 )
              {
                LCItemForIndex = CListViewHost::ClearDesktopSorting(*(CListViewHost **)v34);
                if ( LCItemForIndex >= 0 )
                {
                  v23 = v34;
                  if ( (*(_BYTE *)(*(_DWORD *)v34 + 612) & 1) != 0 )
                    *(_BYTE *)(*(_DWORD *)v34 + 454) = 1;
                  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_DWORD *)(v23 + 16));
                  LCItemForIndex = 0;
                  goto LABEL_35;
                }
              }
            }
          }
          else
          {
            v19 = (struct tagPOINT *)((char *)v8 + 32);
            v33 = (struct tagPOINT *)((char *)v8 + 32);
            while ( 1 )
            {
              v20 = *v18;
              v37.x = 0;
              v37.y = 0;
              LCItemForIndex = CListViewHost::PlaceItemWithLogicalDisplacement(
                                 v20,
                                 (const struct tagLCITEM *)&v19[1],
                                 &v35,
                                 v19 - 1,
                                 v30,
                                 &v37);
              if ( LCItemForIndex < 0 )
                break;
              LCItemForIndex = IconLayoutEngine::LogIconMove(
                                 (IconLayoutEngine *)(*(_DWORD *)v34 + 112),
                                 v32,
                                 v33,
                                 &v37,
                                 *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(v34 + 24));
              if ( LCItemForIndex < 0 )
                break;
              v18 = (CListViewHost **)v34;
              v19 = v33 + 3;
              ++v32;
              v21 = *(unsigned int **)(v34 + 16);
              v33 += 3;
              if ( v32 >= *v21 )
                goto LABEL_25;
            }
          }
        }
      }
    }
  }
  else
  {
    LCItemForIndex = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
    (void *)LCItemForIndex,
    (unsigned int)v25,
    v27,
    v28);
  v8 = v38[0];
LABEL_35:
  if ( v8 )
    ANCHORED_ICON_FOR_MOVE::`vector deleting destructor'(v8, v22);
  return (void *)LCItemForIndex;
}
