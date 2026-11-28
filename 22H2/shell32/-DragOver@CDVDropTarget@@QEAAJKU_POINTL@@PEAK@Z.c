/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180207B44
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x180208230 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180005D64 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800D4D3C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180209770 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18020BE40 (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x18020C8AC (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18020CF30 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18020D000 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x18021288C (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180212F0C (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021704C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18021B27C (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18021E6A4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1802220E8 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18022278C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // r13d
  char *v8; // r15
  const struct tagLCITEM *v9; // rsi
  bool v10; // r13
  struct IItem **v11; // r12
  struct IItem *v12; // rdx
  struct IItem *v13; // rsi
  int (__fastcall *v14)(struct IItem *, void *, GUID *, struct IItem **); // rdi
  unsigned __int64 v15; // rdx
  unsigned __int8 v16; // cl
  __int64 v17; // rcx
  FavoritesTelemetry *v18; // rax
  unsigned int v19; // esi
  unsigned int *v20; // rdi
  struct IItem *v21; // rdx
  __int64 v22; // rcx
  char *v23; // rdx
  unsigned int v24; // r9d
  int v25; // r8d
  struct IItem **v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v31; // [rsp+34h] [rbp-CCh]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v35; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v36; // [rsp+468h] [rbp+368h] BYREF
  int v37; // [rsp+470h] [rbp+370h]
  unsigned int v38; // [rsp+478h] [rbp+378h] BYREF
  BOOL v39; // [rsp+480h] [rbp+380h] BYREF
  struct IItem *v40[2]; // [rsp+488h] [rbp+388h] BYREF
  struct _POINTL v41; // [rsp+498h] [rbp+398h] BYREF
  struct _tagpropertykey v42; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = a4;
  v6 = a2;
  v31 = 0;
  v8 = (char *)this - 456;
  if ( !*(_QWORD *)this
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 456), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v8 + 152) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v8) )
    *v4 = 0;
  v39 = 1;
  v38 = 0;
  v41 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(**((_QWORD **)v8 + 152) + 112LL))(
    *((_QWORD *)v8 + 152),
    0LL,
    &v41,
    1LL,
    &v41);
  (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v8 + 152) + 120LL))(
    *((_QWORD *)v8 + 152),
    &v41,
    1LL,
    &v36);
  if ( v36 && (v8[800] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v8 + 152), &v36) & 1) != 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)&v36);
    v37 = -1;
  }
  v9 = (CDVDropTarget *)((char *)this + 8);
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v36, (CDVDropTarget *)((char *)this + 8)) )
  {
    SetLCITEM(v36, v37, (CDVDropTarget *)((char *)this + 8));
    v10 = 0;
    v35 = 0LL;
    v11 = (struct IItem **)((char *)this + 8);
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v35);
      if ( v35 )
        goto LABEL_28;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v8 + 8), &v42, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v42, (__int64)&PKEY_ItemSearchLocation) )
        {
          v40[0] = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 80LL))(
                 *v11,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 v40) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v40[0], &v35);
            v10 = v35 != 0LL;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v40);
        }
        else if ( (unsigned int)operator==((__int64)&v42, (__int64)&PKEY_Home_Grouping) )
        {
          v40[0] = 0LL;
          v13 = *v11;
          v14 = *(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
          if ( v14(v13, &unk_18064F288, &GUID_000214e6_0000_0000_c000_000000000046, v40) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v40[0] + 64LL))(
                 v40[0],
                 *((_QWORD *)v8 + 78),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v35) >= 0 )
          {
            v10 = 1;
            if ( FavoritesTelemetry::IsEnabled(v16, v15) )
            {
              v18 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                            v17,
                                            _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v18, *(struct IDataObject **)this);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
          v9 = (CDVDropTarget *)((char *)this + 8);
        }
      }
      if ( v35 )
      {
LABEL_28:
        v31 = 1;
      }
      else
      {
        SafeRelease<IShellItemArray>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6) || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v8 + 696), v9) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v8 + 696));
      v21 = *v11;
      if ( *v11 )
      {
        *((_QWORD *)this + 5) = v35;
        v35 = 0LL;
      }
      else
      {
        v22 = *((_QWORD *)v8 + 89);
        *((_QWORD *)this + 5) = v22;
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          v21 = (struct IItem *)*((_QWORD *)this + 1);
        }
      }
      if ( !v21 || v10 )
        v23 = 0LL;
      else
        v23 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v8 + 152) + 128LL))(*((_QWORD *)v8 + 152), v23);
      v20 = a4;
      v6 = a2;
      if ( *((_QWORD *)this + 5) )
      {
        v38 = *a4;
        CDefView::_AlterEffect((CDefView *)v8, a2, &v38, 1u);
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v38);
        v24 = 2;
      }
      else
      {
        v24 = 3;
        v19 = v39;
      }
      CDefView::_AlterEffect((CDefView *)v8, a2, &v38, v24);
      *((_DWORD *)this + 7) = *v11 == 0LL;
      goto LABEL_49;
    }
    v4 = a4;
    v6 = a2;
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v38 = *((_DWORD *)this + 14);
    v19 = 0;
  }
  else
  {
    v38 = *v4;
    CDefView::_AlterEffect((CDefView *)v8, v6, &v38, 1u);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v38);
    CDefView::_AlterEffect((CDefView *)v8, v6, &v38, 2u);
  }
  v20 = a4;
LABEL_49:
  SafeRelease<IShellItemArray>((__int64 *)&v36);
  v37 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v8) )
  {
    *(_OWORD *)v40 = 0LL;
    v25 = -2147467259;
    if ( *((_DWORD *)this + 7) && v38 )
      v25 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IItem **))(**((_QWORD **)v8 + 152) + 136LL))(
              *((_QWORD *)v8 + 152),
              &v41,
              v40);
    v26 = v40;
    if ( v25 < 0 )
      v26 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v8 + 152) + 144LL))(*((_QWORD *)v8 + 152), v26);
    SafeRelease<IShellItemArray>((__int64 *)v40);
    LODWORD(v40[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v8 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v31 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v33 = 8;
        memset_0(v34, 0, 0x410uLL);
        DataObj_SetBlob(*(struct IDataObject **)this, g_cfDropDescription, &v33, 0x414u);
      }
    }
  }
  *((_DWORD *)this + 15) = v6;
  v27 = v38;
  *((_DWORD *)this + 14) = v38;
  *v20 = v27 | 0x80000000;
  v39 = *((_QWORD *)this + 5) == *((_QWORD *)v8 + 89);
  DataObj_SetBlob(*(struct IDataObject **)this, g_cfDisableDragText, &v39, 4u);
  v28 = *((_QWORD *)v8 + 121);
  if ( v28 )
  {
    v40[0] = (struct IItem *)a3;
    (*(void (__fastcall **)(__int64, struct IItem **, _QWORD))(*(_QWORD *)v28 + 40LL))(v28, v40, *v20);
  }
  *((_DWORD *)this + 6) = 1;
  return v19;
}
