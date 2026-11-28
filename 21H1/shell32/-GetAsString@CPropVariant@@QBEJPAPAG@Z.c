/*
 * XREFs of ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x69BD9BCB
 * Callers:
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAPAG@Z @ 0x69BDA53A (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@P.c)
 *     ?Execute@CExecuteTypeDelegator@@UAGJXZ @ 0x69BDA900 (-Execute@CExecuteTypeDelegator@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CPropVariant::GetAsString(PROPVARIANT *propvar, PWSTR *ppszOut)
{
  *ppszOut = 0;
  if ( propvar->vt )
    return PropVariantToStringAlloc(propvar, ppszOut);
  else
    return -2147023728;
}
