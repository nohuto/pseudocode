/*
 * XREFs of _WPP_SF_s@20 @ 0x69A3598A
 * Callers:
 *     ?CDBurn_SetUserSelectedBurnMode@@YGXH@Z @ 0x69A29145 (-CDBurn_SetUserSelectedBurnMode@@YGXH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_s(void *this, int a2, int a3, const char *a4)
{
  const char *v4; // edx

  v4 = a4;
  if ( a4 )
    strlen(a4);
  else
    v4 = "NULL";
  return _EtwTraceMessage(a2, a3, 43, WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, this, v4);
}
