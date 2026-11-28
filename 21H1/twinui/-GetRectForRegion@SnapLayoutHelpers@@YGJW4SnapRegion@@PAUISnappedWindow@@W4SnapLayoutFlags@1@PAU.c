/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRect@Geometry@@@Z @ 0x10389074 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRe.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ @ 0x103856B0 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YG?AUCRect@Geometry@@W4SnapRegion@@ABU23@@Z @ 0x1038B60B (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YG-AUCRect@Geometry@@W4SnapRegion@@ABU23@@Z.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6G_NW4Edge@1@@ZP6G_N00PAW441@@ZABUCRect@Geometry@@PAPAUISnappedWindow@@PAW4FillRule@1@4@Z @ 0x1038B86C (-DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV-$CCoSimpleArray@V-$ComPtr@UISnapped.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C297 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z.c)
 *     ?IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C509 (-IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C8AB (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PA.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C98E (-RepositionToVerticalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUI.c)
 */

void *__fastcall SnapLayoutHelpers::GetRectForRegion(
        void *a1,
        int a2,
        char a3,
        int a4,
        int a5,
        tagRECT *lprc,
        tagRECT *a7,
        RECT *a8)
{
  void *v8; // ebx
  void *v10; // eax
  void *v11; // esi
  LONG *v13; // esi
  LONG *v14; // esi
  int v15; // edi
  int v16; // ecx
  int v17; // esi
  int v18; // ecx
  int v19; // edi
  int v20; // esi
  int v21; // eax
  char IsQuadrantRegion; // al
  int v23; // edi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // edx
  int v30; // edi
  RECT *v31; // ecx
  int v32; // eax
  unsigned int v33; // [esp+0h] [ebp-B0h]
  const char *v34; // [esp+4h] [ebp-ACh]
  int v35; // [esp+8h] [ebp-A8h]
  int v36[4]; // [esp+10h] [ebp-A0h] BYREF
  RECT v37; // [esp+20h] [ebp-90h] BYREF
  LPRECT lprcDst; // [esp+30h] [ebp-80h]
  RECT *v39; // [esp+34h] [ebp-7Ch]
  LPRECT v40; // [esp+38h] [ebp-78h]
  int v41; // [esp+3Ch] [ebp-74h] BYREF
  void *v42; // [esp+40h] [ebp-70h]
  int v43; // [esp+44h] [ebp-6Ch] BYREF
  int v44; // [esp+48h] [ebp-68h] BYREF
  int v45; // [esp+4Ch] [ebp-64h] BYREF
  int v46; // [esp+50h] [ebp-60h] BYREF
  int v47; // [esp+54h] [ebp-5Ch] BYREF
  char v48[4]; // [esp+58h] [ebp-58h] BYREF
  char v49; // [esp+5Ch] [ebp-54h] BYREF
  char v50; // [esp+6Ch] [ebp-44h] BYREF
  RECT v51; // [esp+7Ch] [ebp-34h] BYREF
  _DWORD v52[4]; // [esp+8Ch] [ebp-24h] BYREF
  RECT rcSrc; // [esp+9Ch] [ebp-14h] BYREF
  int retaddr; // [esp+B4h] [ebp+4h]

  v8 = a1;
  v43 = a5;
  v40 = a7;
  v42 = a1;
  v45 = a4;
  lprcDst = lprc;
  v39 = a8;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  memset(v52, 0, sizeof(v52));
  v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a4 + 44))(
                  *(_DWORD *)(*(_DWORD *)a4 + 44),
                  a4,
                  v52);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      921,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v10,
      v33,
      v34,
      v35);
    return v11;
  }
  memset(&rcSrc, 0, sizeof(rcSrc));
  memset(&v51, 0, sizeof(v51));
  if ( !(*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 12))(*(_DWORD *)(*(_DWORD *)a2 + 12), a2) )
    goto LABEL_35;
  rcSrc = *(RECT *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect(v36, (int)v8, v52);
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v48);
  if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v8, v45, (SnapLayoutHelpers::SNAP_TARGET_DATA *)v48) >= 0 )
  {
    v13 = (LONG *)&v49;
    if ( (a3 & 2) == 0 )
      v13 = (LONG *)&v50;
    v51.left = *v13;
    v14 = v13 + 1;
    v51.top = *v14++;
    v51.right = *v14;
    v51.bottom = v14[1];
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_35;
  v47 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
  v15 = v43;
  if ( SnapLayoutHelpers::DetermineFillWindow(
         (int)v8,
         v43,
         (wil::TraceLoggingProvider *)&SnapLayoutHelpers::IsVerticalEdge,
         (wil::TraceLoggingProvider *)SnapLayoutHelpers::HasComplementaryVerticalEdge,
         v16,
         &v47,
         &v45,
         &v41) >= 0 )
    v17 = v45;
  else
    v17 = 4;
  v46 = 0;
  v45 = v17;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
  if ( SnapLayoutHelpers::DetermineFillWindow(
         (int)v8,
         v15,
         (wil::TraceLoggingProvider *)&SnapLayoutHelpers::IsHorizontalEdge,
         (wil::TraceLoggingProvider *)&SnapLayoutHelpers::HasComplementaryHorizontalEdge,
         v18,
         &v46,
         &v44,
         &v43) >= 0 )
    v19 = v44;
  else
    v19 = 4;
  v44 = v19;
  if ( v19 == 1 && v17 == 1 )
  {
    v20 = v46;
    v21 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 36))(*(_DWORD *)(*(_DWORD *)v46 + 36), v46);
    IsQuadrantRegion = SnapLayoutHelpers::IsQuadrantRegion(v21);
    v23 = v47;
    if ( IsQuadrantRegion
      && (v24 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v47 + 36))(*(_DWORD *)(*(_DWORD *)v47 + 36), v47),
          (unsigned __int8)SnapLayoutHelpers::IsQuadrantRegion(v24))
      || (v26 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 36))(*(_DWORD *)(*(_DWORD *)v20 + 36), v20),
          (unsigned __int8)SnapLayoutHelpers::IsQuadrantRegion(v26)) )
    {
      v25 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 36))(*(_DWORD *)(*(_DWORD *)v20 + 36), v20);
      v8 = v42;
      SnapLayoutHelpers::HasNonComplementaryEdge(v42, v25, &v41);
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v47, &v46);
      v37 = rcSrc;
      goto LABEL_26;
    }
    v27 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 36))(*(_DWORD *)(*(_DWORD *)v23 + 36), v23);
    if ( (unsigned __int8)SnapLayoutHelpers::IsQuadrantRegion(v27) )
    {
      v28 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v23 + 36))(*(_DWORD *)(*(_DWORD *)v23 + 36), v23);
      v8 = v42;
      SnapLayoutHelpers::HasNonComplementaryEdge(v42, v28, &v43);
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v46, &v47);
    }
    else
    {
      v8 = v42;
    }
  }
  v37 = rcSrc;
  if ( v44 != 4 )
  {
LABEL_26:
    v11 = (void *)SnapLayoutHelpers::RepositionToVerticalTarget(&v37, v8, v43, v46, &rcSrc);
    if ( (int)v11 < 0 )
    {
      v29 = 1001;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v29,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        v11,
        v33,
        v34,
        v35);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      return v11;
    }
  }
  v30 = v45;
  if ( v45 != 4 )
  {
    v11 = (void *)SnapLayoutHelpers::RepositionToHorizontalTarget(&rcSrc, v8, v41, v47, &rcSrc);
    if ( (int)v11 < 0 )
    {
      v29 = 1006;
      goto LABEL_31;
    }
  }
  v31 = v39;
  if ( v39 )
  {
    v39->left = v30;
    v32 = v44;
    v31[1].left = v37.left;
    v31->top = v32;
    v31->right = v41;
    v31[1].top = v37.top;
    v31->bottom = v43;
    v31[1].right = v37.right;
    v31[1].bottom = v37.bottom;
    v31[2] = rcSrc;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
LABEL_35:
  CopyRect(lprcDst, &rcSrc);
  CopyRect(v40, &v51);
  return 0;
}
