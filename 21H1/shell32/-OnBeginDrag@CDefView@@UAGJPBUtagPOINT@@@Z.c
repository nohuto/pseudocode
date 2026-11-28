/*
 * XREFs of ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390 (-_OnDelayedSelectionChange@CDefView@@AAEXXZ.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DidDropOnRecycleBin@@YGHPAUIDataObject@@@Z @ 0x69A0CA1D (-_DidDropOnRecycleBin@@YGHPAUIDataObject@@@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z @ 0x69A48F93 (-_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806 (-_AttributesFromSelection@CDefView@@AAEKK@Z.c)
 *     ?_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4C2D5 (-_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x69A50F4C (-_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AAEJKH@Z @ 0x69A52280 (-_ZoneCheckFrame@CDefView@@AAEJKH@Z.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 *     _SHInvokeCommandOnDataObject@20 @ 0x69CB79A4 (_SHInvokeCommandOnDataObject@20.c)
 */

int __stdcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  HWND *v2; // ebx
  DWORD v3; // eax
  bool v4; // zf
  void (__thiscall *v5)(_DWORD, _DWORD, int, char *, int, char *); // ecx
  IUnknown **v6; // ecx
  int (__stdcall *v7)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown **v8; // ecx
  int (__stdcall *v9)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v10; // eax
  IDataObject_vtbl *v11; // eax
  BOOL v12; // eax
  int v13; // ecx
  void *v15; // [esp+44h] [ebp-28h]
  unsigned int v16; // [esp+48h] [ebp-24h]
  struct IDataObject v17; // [esp+50h] [ebp-1Ch] BYREF
  IDataObject *pdata; // [esp+54h] [ebp-18h] BYREF
  void *v19; // [esp+58h] [ebp-14h] BYREF
  DWORD dwEffect; // [esp+5Ch] [ebp-10h] BYREF
  struct tagPOINT v21; // [esp+60h] [ebp-Ch] BYREF

  v21 = *a2;
  v2 = (HWND *)((char *)this - 176);
  if ( CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 176), 1u, 0) )
    return -2147467259;
  CDefView::_OnDelayedSelectionChange(v2);
  if ( CDefView::_FireEvent((CDefView *)v2, 204, 0) < 0 )
    return -2147467259;
  v3 = CDefView::_AttributesFromSelection((CDefView *)v2, 0x27u);
  dwEffect = v3;
  if ( (v3 & 0x20) != 0 || (v4 = CDefView::_IsPositionedView((CDefView *)v2) == 0, LOBYTE(v3) = dwEffect, !v4) )
    LOBYTE(v3) = v3 | 2;
  *((_DWORD *)this + 69) |= 1u;
  dwEffect = v3 & 7;
  *(struct tagPOINT *)((char *)this + 212) = *a2;
  v5 = *(void (__thiscall **)(_DWORD, _DWORD, int, char *, int, char *))(**((_DWORD **)this + 151) + 56);
  v5(v5, *((_DWORD *)this + 151), 1, (char *)this + 212, 2, (char *)this + 212);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, struct tagPOINT *, _DWORD, struct tagPOINT *))(**((_DWORD **)this + 151)
                                                                                            + 56))(
    *(_DWORD *)(**((_DWORD **)this + 151) + 56),
    *((_DWORD *)this + 151),
    1,
    &v21,
    0,
    &v21);
  if ( CDefView::_GetItems((CDefView *)v2, 1u, 1, &_GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v2, pdata);
    v6 = (IUnknown **)*((_DWORD *)this + 78);
    if ( v6 )
    {
      v7 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v6)[3].__vftable;
      if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(
          v6,
          0x49u,
          (struct _ITEMIDLIST_ABSOLUTE **)&dwEffect,
          (struct _GUID *)pdata);
      else
        ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, DWORD *, IDataObject *))v7)(
          v7,
          v6,
          73,
          &dwEffect,
          pdata);
    }
    if ( CDefView::_GetDragHelper((CDefView *)v2, &_GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v19) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v19 + 20))(*(_DWORD *)(*(_DWORD *)v19 + 20), v19, 1);
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct tagPOINT *, IDataObject *))(*(_DWORD *)v19 + 16))(
             *(_DWORD *)(*(_DWORD *)v19 + 16),
             v19,
             *((_DWORD *)this + 46),
             &v21,
             pdata) >= 0
        && SHDoDragDrop(*((HWND *)this + 45), pdata, 0, dwEffect, &dwEffect) == 262400 )
      {
        v8 = (IUnknown **)*((_DWORD *)this + 78);
        if ( v8 )
        {
          v9 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v8)[3].__vftable;
          v10 = v9 == CBaseShellFolderViewCB::MessageSFVCB
              ? CBaseShellFolderViewCB::MessageSFVCB(
                  v8,
                  0x24u,
                  (struct _ITEMIDLIST_ABSOLUTE **)dwEffect,
                  (struct _GUID *)pdata)
              : ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, DWORD, IDataObject *))v9)(
                  v9,
                  v8,
                  36,
                  dwEffect,
                  pdata);
        }
        else
        {
          v10 = -2147467263;
        }
        if ( v10 && dwEffect == 2 )
        {
          if ( DataObj_GetBlob(word_69D42816, (CIDLDataObj *)pdata, &v17, 4u, v15, v16) >= 0 )
            v11 = v17.__vftable;
          else
            v11 = 0;
          if ( v11 == (IDataObject_vtbl *)2 )
          {
            v12 = _DidDropOnRecycleBin((CIDLDataObj *)pdata);
            SHInvokeCommandOnDataObject(*((_DWORD *)this + 44), pdata, v12 ? 0 : 1024, v13);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IDataObject *))pdata->Release)(pdata->Release, pdata);
  }
  *((_DWORD *)this + 69) &= ~1u;
  CDefView::_ReportDevirtualizationSQMData(v2, 0);
  return 0;
}
