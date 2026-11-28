/*
 * XREFs of ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877
 * Callers:
 *     ?DragOver@CDefView@@UAGJKU_POINTL@@PAK@Z @ 0x69A3DDB0 (-DragOver@CDefView@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ @ 0x698FFD25 (-ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ.c)
 *     ?SetLCITEM@@YGXPAUIItem@@HPAUtagLCITEM@@@Z @ 0x69977784 (-SetLCITEM@@YGXPAUIItem@@HPAUtagLCITEM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObject@@@Z @ 0x69A39FFC (--$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObjec.c)
 *     ?GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69A3EDF0 (-GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z.c)
 *     ?IListControl_GetItemState@@YG?AW4LC_ITEM_FLAGS@@PAUIListControl@@ABUtagLCITEM@@@Z @ 0x69A40B4D (-IListControl_GetItemState@@YG-AW4LC_ITEM_FLAGS@@PAUIListControl@@ABUtagLCITEM@@@Z.c)
 *     ?IsEqualLCITEM@@YGHABUtagLCITEM@@0@Z @ 0x69A41397 (-IsEqualLCITEM@@YGHABUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z @ 0x69A418B4 (-IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AAEXPAUIItem@@PAPAUIDropTarget@@@Z @ 0x69A4C455 (-_GetDropTargetForIItem@CDVDropTarget@@AAEXPAUIItem@@PAPAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 *     ?_ShowingView@CDefView@@AAEHXZ @ 0x69A51DC1 (-_ShowingView@CDefView@@AAEHXZ.c)
 */

int __thiscall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  char *v5; // edi
  bool v6; // zf
  int *v7; // ecx
  int v8; // eax
  void (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, int, int *); // ecx
  struct IItem **v10; // esi
  struct IItem *v11; // esi
  int (__thiscall *v12)(_DWORD, struct IItem *, int *, GUID *, struct IItem **); // edi
  int v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, unsigned int, LONG, unsigned int *, unsigned int *); // ecx
  unsigned int v15; // eax
  struct IItem *v16; // edx
  int v17; // ecx
  struct IDropTarget *v18; // eax
  int v19; // ecx
  struct IItem *v20; // eax
  int (__thiscall *v21)(_DWORD, _DWORD, _DWORD, unsigned int, LONG, unsigned int *, unsigned int *); // ecx
  int v22; // eax
  int (__thiscall *v23)(_DWORD, _DWORD, unsigned int *, unsigned int *); // ecx
  unsigned int *v24; // eax
  unsigned int *v25; // ecx
  unsigned int v26; // eax
  int v27; // eax
  int result; // eax
  size_t v29; // [esp-4h] [ebp-484h]
  const void *v30; // [esp+0h] [ebp-480h]
  const struct tagLCITEM *v31; // [esp+4h] [ebp-47Ch]
  struct IDataObject v32; // [esp+10h] [ebp-470h] BYREF
  _BYTE v33[1040]; // [esp+14h] [ebp-46Ch] BYREF
  int v34; // [esp+424h] [ebp-5Ch]
  unsigned int *x; // [esp+428h] [ebp-58h]
  bool v36; // [esp+42Fh] [ebp-51h]
  int v37; // [esp+430h] [ebp-50h] BYREF
  int v38; // [esp+434h] [ebp-4Ch]
  struct IDropTarget *v39; // [esp+438h] [ebp-48h] BYREF
  struct _tagpropertykey v40; // [esp+43Ch] [ebp-44h] BYREF
  unsigned int v41[2]; // [esp+450h] [ebp-30h] BYREF
  unsigned int v42[2]; // [esp+458h] [ebp-28h] BYREF
  struct IDataObject v43; // [esp+460h] [ebp-20h] BYREF
  unsigned int v44; // [esp+464h] [ebp-1Ch] BYREF
  struct IItem *v45; // [esp+468h] [ebp-18h] BYREF
  unsigned int v46[4]; // [esp+46Ch] [ebp-14h] BYREF
  int v47; // [esp+47Ch] [ebp-4h]

  v43.__vftable = 0;
  v5 = (char *)this - 260;
  v6 = *(_DWORD *)this == 0;
  x = (unsigned int *)a3.x;
  if ( v6
    || !CDefView::IsSafeToDrop((CDefView *)v5, *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 5)
    || !*((_DWORD *)v5 + 195) )
  {
    *(_DWORD *)a3.x = 0;
    return 0;
  }
  if ( !CDefView::_ShowingView((CDefView *)v5) )
    *(_DWORD *)a3.x = 0;
  v7 = (int *)*((_DWORD *)v5 + 195);
  v46[0] = 0;
  v42[0] = a3.y;
  v42[1] = (unsigned int)a4;
  v8 = *v7;
  v34 = 1;
  (*(void (__thiscall **)(_DWORD, int *, _DWORD, unsigned int *, int, unsigned int *))(v8 + 56))(
    *(_DWORD *)(v8 + 56),
    v7,
    0,
    v42,
    1,
    v42);
  v9 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, int *))(**((_DWORD **)v5 + 195) + 60);
  v9(v9, *((_DWORD *)v5 + 195), v42, 1, &v37);
  if ( v37 && (v5[452] & 1) != 0 && (IListControl_GetItemState(*((_DWORD *)v5 + 195), &v37) & 1) != 0 )
  {
    SafeRelease<IFolderFilter>(&v37);
    v38 = -1;
  }
  if ( *((_DWORD *)this + 3) && IsEqualLCITEM((const struct tagLCITEM *)HIDWORD(v29), v31) )
    goto LABEL_31;
  SetLCITEM(v38, v37, (CDVDropTarget *)((char *)this + 4), SHIDWORD(v29), v31);
  v39 = 0;
  v10 = (struct IItem **)((char *)this + 4);
  v6 = *((_DWORD *)this + 1) == 0;
  v36 = 0;
  if ( !v6 )
  {
    CDVDropTarget::_GetDropTargetForIItem(this, *v10, &v39);
    if ( v39 )
      goto LABEL_28;
    if ( CDefView::GetGroupBy((CDefView *)(v5 + 4), &v40, 0) >= 0 )
    {
      if ( operator==(&v40, PKEY_ItemSearchLocation) )
      {
        v45 = 0;
        v47 = 0;
        if ( (*(int (__thiscall **)(_DWORD, struct IItem *, GUID *, struct IItem **))(*(_DWORD *)*v10 + 40))(
               *(_DWORD *)(*(_DWORD *)*v10 + 40),
               *v10,
               &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v45) >= 0 )
        {
          CDVDropTarget::_GetDropTargetForIItem(this, v45, &v39);
          v36 = v39 != 0;
        }
        v47 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v45);
      }
      else
      {
        if ( !operator==(&v40, PKEY_Home_Grouping) )
          goto LABEL_26;
        v45 = 0;
        v47 = 1;
        v11 = *v10;
        v12 = *(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, struct IItem **))(*(_DWORD *)v11 + 36);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
        v13 = v12(v12, v11, dword_6987B938, &_GUID_000214e6_0000_0000_c000_000000000046, &v45);
        v5 = (char *)this - 260;
        if ( v13 >= 0
          && (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, GUID *, struct IDropTarget **))(*(_DWORD *)v45 + 32))(
               *(_DWORD *)(*(_DWORD *)v45 + 32),
               v45,
               *((_DWORD *)v5 + 88),
               &_GUID_00000122_0000_0000_c000_000000000046,
               &v39) >= 0 )
        {
          v36 = 1;
          FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>((struct IDataObject **)this);
        }
        v47 = -1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v45);
      }
      v10 = (struct IItem **)((char *)this + 4);
    }
LABEL_26:
    if ( !v39 )
    {
      SafeRelease<IFolderFilter>((int *)v10);
      v10[1] = (struct IItem *)-1;
      goto LABEL_29;
    }
LABEL_28:
    v43.__vftable = (IDataObject_vtbl *)1;
  }
LABEL_29:
  if ( !*((_DWORD *)this + 3) || !IsEqualLCITEM((const struct tagLCITEM *)HIDWORD(v29), v31) )
  {
    CDVDropTarget::ReleaseCurrentDropTarget(this);
    SetLCITEM(*((_DWORD *)this + 2), (int)*v10, (struct IItem *)(v5 + 396), SHIDWORD(v29), v31);
    v16 = *v10;
    if ( *v10 )
    {
      v18 = v39;
      v39 = 0;
      *((_DWORD *)this + 6) = v18;
    }
    else
    {
      v17 = *((_DWORD *)v5 + 101);
      *((_DWORD *)this + 6) = v17;
      if ( v17 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 4))(*(_DWORD *)(*(_DWORD *)v17 + 4), v17);
        v16 = (struct IItem *)*((_DWORD *)this + 1);
        v10 = (struct IItem **)((char *)this + 4);
      }
    }
    v19 = *((_DWORD *)v5 + 195);
    v20 = *(struct IItem **)(*(_DWORD *)v19 + 64);
    v45 = v20;
    if ( !v16 || v36 )
      v10 = 0;
    ((void (__thiscall *)(struct IItem *, int, struct IItem **))v45)(v20, v19, v10);
    if ( *((_DWORD *)this + 6) )
    {
      v46[0] = *x;
      CDefView::_AlterEffect((CDefView *)v5, a2, v46, 1);
      v21 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, LONG, unsigned int *, unsigned int *))(**((_DWORD **)this + 6) + 12);
      v34 = v21(v21, *((_DWORD *)this + 6), *(_DWORD *)this, a2, a3.y, a4, v46);
      CDefView::_AlterEffect((CDefView *)v5, a2, v46, 2);
    }
    else
    {
      CDefView::_AlterEffect((CDefView *)v5, a2, v46, 3);
    }
    *((_DWORD *)this + 4) = *((_DWORD *)this + 1) == 0;
    goto LABEL_46;
  }
LABEL_31:
  if ( *((_DWORD *)this + 9) == a2 || !*((_DWORD *)this + 6) )
  {
    v15 = *((_DWORD *)this + 8);
    v34 = 0;
    v46[0] = v15;
  }
  else
  {
    v46[0] = *x;
    CDefView::_AlterEffect((CDefView *)v5, a2, v46, 1);
    v14 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LONG, unsigned int *, unsigned int *))(**((_DWORD **)this + 6) + 16);
    v34 = v14(v14, *((_DWORD *)this + 6), a2, a3.y, a4, v46);
    CDefView::_AlterEffect((CDefView *)v5, a2, v46, 2);
  }
LABEL_46:
  SafeRelease<IFolderFilter>(&v37);
  v38 = -1;
  if ( CDefView::_IsInsertMarkView((CDefView *)v5) )
  {
    v22 = -2147467259;
    v44 = 0;
    v45 = 0;
    if ( *((_DWORD *)this + 4) && v46[0] )
    {
      v23 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int *))(**((_DWORD **)v5 + 195) + 68);
      v22 = v23(v23, *((_DWORD *)v5 + 195), v42, &v44);
    }
    if ( v22 < 0 )
      v24 = 0;
    else
      v24 = &v44;
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v5 + 195) + 72))(
      *(_DWORD *)(**((_DWORD **)v5 + 195) + 72),
      *((_DWORD *)v5 + 195),
      v24);
    SafeRelease<IFolderFilter>((int *)&v44);
    v45 = (struct IItem *)-1;
    if ( !CDefView::IsMoveInSameFolder((CDefView *)(v5 + 4))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v43.__vftable )
      {
        RemoveDescriptionFromDataObject((struct IDataObject *)HIDWORD(v29), (unsigned int)v31);
      }
      else
      {
        LODWORD(v29) = 1040;
        v32.__vftable = (IDataObject_vtbl *)8;
        memset(v33, 0, v29);
        DataObj_SetBlob(&v32, 0x414u, v30, (unsigned int)v31);
      }
    }
  }
  v25 = x;
  *((_DWORD *)this + 9) = a2;
  v26 = v46[0];
  *((_DWORD *)this + 8) = v46[0];
  *v25 = v26 | 0x80000000;
  v43.__vftable = (IDataObject_vtbl *)(*((_DWORD *)v5 + 101) == *((_DWORD *)this + 6));
  DataObj_SetBlob(&v43, 4u, (const void *)HIDWORD(v29), (unsigned int)v31);
  v27 = *((_DWORD *)v5 + 147);
  if ( v27 )
  {
    v41[0] = a3.y;
    v41[1] = (unsigned int)a4;
    (*(void (__thiscall **)(_DWORD, int, unsigned int *, unsigned int))(*(_DWORD *)v27 + 20))(
      *(_DWORD *)(*(_DWORD *)v27 + 20),
      v27,
      v41,
      *x);
  }
  result = v34;
  *((_DWORD *)this + 3) = 1;
  return result;
}
