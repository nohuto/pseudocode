/*
 * XREFs of ?_SetText@CInfoPaneInner@@AAEJXZ @ 0x698F01E9
 * Callers:
 *     ?OnContentsChanged@CInfoPaneInner@@UAGJXZ @ 0x698F0160 (-OnContentsChanged@CInfoPaneInner@@UAGJXZ.c)
 *     ?LayoutInitialized@CInfoPaneInner@@UAGJXZ @ 0x698F0180 (-LayoutInitialized@CInfoPaneInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AAEJXZ @ 0x69BF1862 (-_EnsureLayout@CInfoPaneInner@@AAEJXZ.c)
 */

int __thiscall CInfoPaneInner::_SetText(IUnknown **this)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v5; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // eax
  DirectUI::Element *v10; // [esp+Ch] [ebp-18h]
  void *ppvOut; // [esp+10h] [ebp-14h] BYREF
  LPVOID v12; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch] BYREF
  void *v14; // [esp+1Ch] [ebp-8h] BYREF

  pv = 0;
  v12 = 0;
  if ( IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &_GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
           &v14) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v14 + 12))(
        *(_DWORD *)(*(_DWORD *)v14 + 12),
        v14,
        &pv);
      (*(void (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v14 + 16))(
        *(_DWORD *)(*(_DWORD *)v14 + 16),
        v14,
        &v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v14 = 0;
  if ( (pv || v12) && CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v3 = StrToID(L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
    v5 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        DirectUI::Element::SetAccessible(v5, 1);
        DirectUI::Element::SetAccRole(v5, 41);
        DirectUI::Element::RemoveLocalValue(
          v5,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
        v14 = (void *)1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0);
      }
    }
    v6 = StrToID(L"InfoPaneDescription");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    v8 = StrToID(L"InfoPaneDescriptionContainer");
    v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
    v10 = v9;
    if ( v7 )
    {
      if ( v12 )
      {
        DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)v12);
        DirectUI::Element::SetAccessible(v7, 1);
        DirectUI::Element::SetAccRole(v7, 41);
        DirectUI::Element::RemoveLocalValue(
          v10,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(v7, CInfoPaneInner::_LinkNotifyHandler, this);
LABEL_19:
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)this,
          (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::LayoutPosProp);
        goto LABEL_8;
      }
      DirectUI::Element::SetHeight(v9, 0);
    }
    if ( v14 )
      goto LABEL_19;
  }
  DirectUI::Element::SetHeight((DirectUI::Element *)this, 0);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
LABEL_8:
  CoTaskMemFree(pv);
  CoTaskMemFree(v12);
  return 0;
}
