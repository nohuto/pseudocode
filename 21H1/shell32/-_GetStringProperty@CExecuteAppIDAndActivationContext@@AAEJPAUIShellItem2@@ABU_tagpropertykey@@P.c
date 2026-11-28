/*
 * XREFs of ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAPAG@Z @ 0x69BDA53A
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0 (-Execute@CExecuteAppIDAndActivationContext@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x69BD9BCB (-GetAsString@CPropVariant@@QBEJPAPAG@Z.c)
 */

HRESULT __thiscall CExecuteAppIDAndActivationContext::_GetStringProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **ppszOut)
{
  HRESULT AsString; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  *ppszOut = 0;
  v7 = 0;
  AsString = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, PROPVARIANT *), struct IShellItem2 *, const struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetProperty)(
               a2->lpVtbl->GetProperty,
               a2,
               a3,
               &pvar);
  if ( AsString >= 0 )
    AsString = CPropVariant::GetAsString(&pvar, ppszOut);
  PropVariantClear(&pvar);
  return AsString;
}
