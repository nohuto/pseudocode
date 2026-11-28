/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@@Z @ 0x698C2D89
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UAGJXZ @ 0x698BFC80 (-DoWork@CGetPropertiesWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_RemoveLastSyncedPropFromList@@YGXPAUIPropertyDescriptionList@@@Z @ 0x69BF77E7 (-_RemoveLastSyncedPropFromList@@YGXPAUIPropertyDescriptionList@@@Z.c)
 */

HRESULT __thiscall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **ppv)
{
  HRESULT inited; // esi
  const WCHAR *v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, char *, PROPVARIANT *, int); // ecx
  unsigned __int16 *v7; // [esp+0h] [ebp-38h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-34h]
  char *v9; // [esp+10h] [ebp-28h]
  PROPVARIANT propvarIn; // [esp+18h] [ebp-20h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  *(_DWORD *)&propvarIn.vt = 0;
  *ppv = 0;
  memset(&propvarIn.decVal.Hi32, 0, 12);
  v12 = 0;
  v9 = (char *)this + 64;
  inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->GetValue)(
             a2->lpVtbl->GetValue,
             a2,
             (char *)this + 64,
             &propvarIn);
  if ( inited >= 0 )
  {
    v4 = PropVariantToStringWithDefault(&propvarIn, 0);
    if ( !v4 )
    {
      v4 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;S"
            "ystem.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
      PropVariantClear(&propvarIn);
      inited = InitPropVariantFromString(v7, v8);
    }
    if ( inited >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, char *, PROPVARIANT *, int))(**((_DWORD **)this + 22) + 44);
      inited = v5(v5, *((_DWORD *)this + 22), v9, &propvarIn, 3);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v4, &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)ppv);
        if ( inited >= 0 )
        {
          if ( *((_BYTE *)this + 84) )
            _RemoveLastSyncedPropFromList((struct IPropertyDescriptionList *)v7);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return inited;
}
