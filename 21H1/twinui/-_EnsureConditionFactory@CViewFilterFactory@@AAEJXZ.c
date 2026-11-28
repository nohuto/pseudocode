/*
 * XREFs of ?_EnsureConditionFactory@CViewFilterFactory@@AAEJXZ @ 0x103275D7
 * Callers:
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381 (-_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CViewFilterFactory::_EnsureConditionFactory(LPVOID *ppv)
{
  HRESULT result; // eax

  result = 0;
  if ( !*ppv )
    return CoCreateInstance(
             &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0,
             1u,
             &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             ppv);
  return result;
}
