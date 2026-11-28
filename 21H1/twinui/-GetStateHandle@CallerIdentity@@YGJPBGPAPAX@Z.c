/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x100AE532
 * Callers:
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AAEJPAPAX@Z @ 0x1033C7F6 (-_GetStateHandle@CPickerStatePersistence@@AAEJPAPAX@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z @ 0x103E4C09 (-GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CallerIdentity::GetStateHandle(int a1, _DWORD *a2)
{
  int v3; // eax
  int result; // eax
  bool v5; // sf

  v3 = OpenStateExplicit(-6, a1);
  *a2 = v3;
  if ( v3 )
    return 0;
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    return -2147467259;
  return result;
}
