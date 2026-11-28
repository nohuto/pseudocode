/*
 * XREFs of ?GetSize@Accessor@RoVariant@@QBEJPAUSize@Foundation@Windows@@@Z @ 0x100D6AA4
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D66DE (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AAEJPAUIShellExperienceViewStateChanged.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0 (-VerifyPV@Accessor@RoVariant@@ABEJXZ.c)
 */

int __thiscall RoVariant::Accessor::GetSize(RoVariant::Accessor *this, struct Windows::Foundation::Size *a2)
{
  int result; // eax
  int v3; // edx
  _DWORD *v4; // ecx

  if ( !a2 )
    return -2147467261;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v4 + 96))(*(_DWORD *)(*(_DWORD *)*v4 + 96), *v4, v3);
  return result;
}
