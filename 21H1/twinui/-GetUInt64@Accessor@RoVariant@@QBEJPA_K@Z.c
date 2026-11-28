/*
 * XREFs of ?GetUInt64@Accessor@RoVariant@@QBEJPA_K@Z @ 0x10248EED
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0 (-VerifyPV@Accessor@RoVariant@@ABEJXZ.c)
 */

int __thiscall RoVariant::Accessor::GetUInt64(RoVariant::Accessor *this, unsigned __int64 *a2)
{
  int result; // eax
  int v3; // edx
  _DWORD *v4; // ecx

  if ( !a2 )
    return -2147467261;
  *a2 = 0LL;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v4 + 56))(*(_DWORD *)(*(_DWORD *)*v4 + 56), *v4, v3);
  return result;
}
