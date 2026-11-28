/*
 * XREFs of ?PropspecToPkey@@YGXABUtagFULLPROPSPEC@@PAU_tagpropertykey@@@Z @ 0x69A5FC03
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PropspecToPkey(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)a2 = *(_DWORD *)a1;
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 20);
  }
  else
  {
    PSGetPropertyKeyFromName(*(PCWSTR *)(a1 + 20), (PROPERTYKEY *)a2);
  }
}
