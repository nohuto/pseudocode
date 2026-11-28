/*
 * XREFs of ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?_GetMaxItemCount@CDefView@@AAEIXZ @ 0x69948FF8 (-_GetMaxItemCount@CDefView@@AAEIXZ.c)
 *     ?_HasFilterCallback@CDefView@@AAEHXZ @ 0x69949069 (-_HasFilterCallback@CDefView@@AAEHXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AAEXXZ @ 0x69949090 (-_UpdateCollectionPriority@CDefView@@AAEXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AAEJXZ @ 0x69949121 (-_EnsureCollectionSink@CDefView@@AAEJXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AAEXXZ @ 0x69949A10 (-_ReleaseCurrentCollection@CDefView@@AAEXXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetVisibleSlotCount@CDefView@@AAEHXZ @ 0x69A4D53D (-_GetVisibleSlotCount@CDefView@@AAEHXZ.c)
 *     _McTemplateU0zppqq_EtwEventWriteTransfer@28 @ 0x69A52944 (_McTemplateU0zppqq_EtwEventWriteTransfer@28.c)
 */

int __thiscall CDefView::_SetItemCollection(int this, IUnknown *a2, int a3, int a4, int a5)
{
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  bool v10; // zf
  void *v11; // esi
  int MaxItemCount; // eax
  int (__thiscall *v13)(_DWORD, _DWORD, int, unsigned __int8 *); // ecx
  int v14; // ecx
  int v15; // esi
  int v16; // esi
  struct IViewSettings *v18; // [esp+0h] [ebp-40h]
  void **v19; // [esp+4h] [ebp-3Ch]
  struct _GUID v20; // [esp+1Ch] [ebp-24h] BYREF
  void *v21[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  CDefView::_ReleaseCurrentCollection((CDefView *)this);
  v6 = CDefView::_EnsureCollectionSink((CDefView *)this);
  if ( v6 < 0 )
    goto LABEL_39;
  v7 = *(_DWORD *)(this + 816);
  *(_DWORD *)(this + 816) = 1;
  IUnknown_SetSite(a2, (IUnknown *)this);
  *(_DWORD *)(this + 816) = v7;
  v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int))a2->__vftable[4].Release)(
         a2->__vftable[4].Release,
         a2,
         *(_DWORD *)(this + 792),
         this + 796);
  v6 = v8;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zppqq_EtwEventWriteTransfer(v9, (char)a2, *(_DWORD *)(this + 792), *(_DWORD *)(this + 796), v8);
  if ( v6 >= 0 )
  {
    IUnknown_Set((IUnknown **)(this + 788), a2);
    CDefView::_UpdateCollectionPriority((CDefView *)this);
    v21[0] = 0;
    v22 = 0;
    if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(this + 788))(
           ***(_DWORD ***)(this + 788),
           *(_DWORD *)(this + 788),
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v21) >= 0 )
    {
      if ( CDefView::_HasFilterCallback((CDefView *)this) )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v21[0] + 12))(
          *(_DWORD *)(*(_DWORD *)v21[0] + 12),
          v21[0],
          this != 0 ? this + 180 : 0);
      if ( (IViewSettings_GetFolderFlags(v18) & 0x80000) != 0 )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v21[0] + 60))(
          *(_DWORD *)(*(_DWORD *)v21[0] + 60),
          v21[0],
          1);
      v10 = (*(_DWORD *)(this + 452) & 0x2000000) == 0;
      v11 = v21[0];
      *(_DWORD *)&v20.Data4[4] = *(_DWORD *)(*(_DWORD *)v21[0] + 64);
      if ( v10 )
        MaxItemCount = CDefView::_GetMaxItemCount((CDefView *)this);
      else
        MaxItemCount = CDefView::_GetVisibleSlotCount((CDefView *)this);
      (*(void (__thiscall **)(_DWORD, void *, int))&v20.Data4[4])(*(_DWORD *)&v20.Data4[4], v11, MaxItemCount);
    }
    if ( (*(_DWORD *)(this + 452) & 0x10000000) != 0
      && IUnknown_QueryObject(
           (const struct _GUID *)OID_ImageManager,
           *(CDefView **)(this + 788),
           (struct IUnknown *)&_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
           &v20,
           (const struct _GUID *)v18,
           v19) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)v20.Data1 + 88))(
        *(_DWORD *)(*(_DWORD *)v20.Data1 + 88),
        v20.Data1,
        1);
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v20.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v20.Data1 + 8),
        v20.Data1);
    }
    v13 = *(int (__thiscall **)(_DWORD, _DWORD, int, unsigned __int8 *))(**(_DWORD **)(this + 584) + 12);
    if ( v13(v13, *(_DWORD *)(this + 584), 1, v20.Data4) >= 0 && *(_DWORD *)v20.Data4 )
      IUnknown_SetIDList((struct IUnknown *)v18, (const struct _ITEMIDLIST_ABSOLUTE *)v19);
    if ( (CDefView::_GetViewFlags((IUnknown **)this) & 0x1000) != 0 )
      goto LABEL_36;
    v14 = *(_DWORD *)(this + 780);
    v15 = a5;
    *(_DWORD *)(this + 532) = a5;
    if ( v14 )
    {
      v15 = a5;
      v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v14 + 48))(
             *(_DWORD *)(*(_DWORD *)v14 + 48),
             v14,
             *(_DWORD *)(this + 788));
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
      goto LABEL_35;
    if ( *(_BYTE *)(this + 836) )
    {
      *(_BYTE *)(this + 836) = 0;
      CDefView::_FireEvent((CDefView *)this, 200, 0);
    }
    if ( !v15 )
    {
LABEL_35:
      *(_DWORD *)(this + 532) = 0;
LABEL_36:
      v22 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v21);
      goto LABEL_38;
    }
    *(_DWORD *)&v20.Data4[4] = 0;
    v16 = -1;
    LOBYTE(v22) = 1;
    if ( IUnknown_QueryService(
           *(IUnknown **)(this + 80),
           &IID_IBrowserSettings,
           &_GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
           (void **)&v20.Data4[4]) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**(_DWORD **)&v20.Data4[4] + 12))(
             *(_DWORD *)(**(_DWORD **)&v20.Data4[4] + 12),
             *(_DWORD *)&v20.Data4[4],
             &v20.Data2) < 0 )
      {
        v16 = -1;
      }
      else
      {
        v16 = *(_DWORD *)&v20.Data2;
        if ( !*(_DWORD *)&v20.Data2 )
        {
LABEL_34:
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20.Data4[4]);
          goto LABEL_35;
        }
      }
    }
    SHProcessMessagesUntilEvent((HWND)v16, v18, (unsigned int)v19);
    v6 = *(_DWORD *)(a5 + 8);
    goto LABEL_34;
  }
  IUnknown_SetSite(a2, 0);
LABEL_38:
  if ( v6 < 0 )
LABEL_39:
    CDefView::_ReleaseCurrentCollection((CDefView *)this);
  return v6;
}
