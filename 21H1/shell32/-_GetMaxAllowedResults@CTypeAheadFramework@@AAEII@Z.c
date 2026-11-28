/*
 * XREFs of ?_GetMaxAllowedResults@CTypeAheadFramework@@AAEII@Z @ 0x69CA9922
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9C09 (-_PrepareHistoryApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CA9EE0 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z @ 0x69CAA24C (-_PrepareLocalApp@CTypeAheadFramework@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CTypeAheadFramework::_GetMaxAllowedResults(CTypeAheadFramework *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int v6; // [esp-4h] [ebp-4h]

  v2 = *((_DWORD *)this + 9);
  v3 = 0;
  if ( (v2 & 7) == 7 )
  {
    v6 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v6 = 2;
  }
  else
  {
    if ( (v2 & 6) != 6 )
      goto LABEL_8;
    v6 = 12;
  }
  v3 = v6;
LABEL_8:
  v4 = v3 + a2;
  if ( (int)(v3 + a2 - 25) < 0 )
    return 25;
  return v4;
}
