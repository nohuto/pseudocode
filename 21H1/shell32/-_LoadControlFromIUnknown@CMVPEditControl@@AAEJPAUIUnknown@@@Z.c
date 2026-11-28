/*
 * XREFs of ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E
 * Callers:
 *     ?v_SetValue@CMVPEditControl@@EAEJPAUIUnknown@@@Z @ 0x698BFD40 (-v_SetValue@CMVPEditControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 *     ?v_Cancel@CMVPEditControl@@EAEXXZ @ 0x69B3ED30 (-v_Cancel@CMVPEditControl@@EAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B38DAC (-CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5 (-_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z.c)
 */

int __thiscall CMVPEditControl::_LoadControlFromIUnknown(IUnknown **this, struct IUnknown *punk)
{
  int PropVariant; // edi
  int v3; // ecx
  struct IAggregateMultipleValues *v6; // [esp+18h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+1Ch] [ebp-18h] BYREF

  IUnknown_Set(this + 57, punk);
  PropVariant = 0;
  if ( punk )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IAggregateMultipleValues **))punk->QueryInterface)(
           punk->QueryInterface,
           punk,
           &_GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6,
           &v6) < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariant = IUnknown_GetPropVariant((CMultipleValues *)punk, &pvar);
      if ( PropVariant >= 0 )
      {
        PropVariant = CAggregateMultipleValues_CreateInstance(v3, (void **)&v6);
        if ( PropVariant >= 0 )
        {
          PropVariant = (*(int (__thiscall **)(_DWORD, struct IAggregateMultipleValues *, PROPVARIANT *))(*(_DWORD *)v6 + 24))(
                          *(_DWORD *)(*(_DWORD *)v6 + 24),
                          v6,
                          &pvar);
          if ( PropVariant >= 0 )
            PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v6);
          (*(void (__thiscall **)(_DWORD, struct IAggregateMultipleValues *))(*(_DWORD *)v6 + 8))(
            *(_DWORD *)(*(_DWORD *)v6 + 8),
            v6);
        }
        PropVariantClear(&pvar);
      }
    }
    else
    {
      PropVariant = CMVPEditControl::_LoadControl((HWND *)this, v6);
      (*(void (__thiscall **)(_DWORD, struct IAggregateMultipleValues *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
  }
  return PropVariant;
}
