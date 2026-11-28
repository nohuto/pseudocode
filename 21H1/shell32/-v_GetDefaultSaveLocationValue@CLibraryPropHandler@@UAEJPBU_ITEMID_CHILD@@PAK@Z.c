/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CLibraryPropHandler@@UAEJPBU_ITEMID_CHILD@@PAK@Z @ 0x69CA2F40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLibraryPropHandler::v_GetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *pulRet)
{
  HRESULT v3; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-24h] BYREF
  PROPVARIANT ppropvar; // [esp+18h] [ebp-14h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *, PROPVARIANT *))(**((_DWORD **)this + 77)
                                                                                                 + 80))(
         *(_DWORD *)(**((_DWORD **)this + 77) + 80),
         *((_DWORD *)this + 77),
         a2,
         PKEY_DefaultSaveLocationIconContainer,
         &pvar);
  if ( v3 >= 0 )
  {
    v3 = PSGetPropertyFromPropertyStorage(
           (PCUSERIALIZEDPROPSTORAGE)pvar.hVal.HighPart,
           pvar.ulVal,
           &PKEY_DefaultSaveLocationDisplay,
           &ppropvar);
    if ( v3 >= 0 )
    {
      PropVariantToUInt32(&ppropvar, pulRet);
      PropVariantClear(&ppropvar);
    }
    PropVariantClear(&pvar);
  }
  return v3;
}
