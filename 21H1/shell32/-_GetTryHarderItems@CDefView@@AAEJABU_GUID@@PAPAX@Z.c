/*
 * XREFs of ?_GetTryHarderItems@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4D3D8
 * Callers:
 *     ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0 (-QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A481C4 (-_AddTryHarderCustom@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48A8D (-_AddTryHarderInternetSearch@CDefView@@AAEJPAUIObjectCollection@@PBG@Z.c)
 */

int __thiscall CDefView::_GetTryHarderItems(CDefView *this, const struct _GUID *a2, void **a3)
{
  int v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  struct IObjectCollection *v8; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = CEnumerableObjectCollection::CreateInstance(&v8, v6, v7);
  if ( v4 >= 0 )
  {
    v4 = CDefView::_AddTryHarderCustom(this, v8);
    if ( v4 >= 0 )
    {
      v4 = (int)CDefView::_AddTryHarderInternetSearch(this, v8, L"DRT");
      if ( v4 >= 0 )
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))v8->lpVtbl->GetCount)(
               v8->lpVtbl->GetCount,
               v8,
               &v9) >= 0
          && v9 )
        {
          v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, const IID *const, void **), struct IObjectCollection *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                 v8->lpVtbl->QueryInterface,
                 v8,
                 a2,
                 a3);
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))v8->lpVtbl->Release)(
      v8->lpVtbl->Release,
      v8);
  }
  return v4;
}
