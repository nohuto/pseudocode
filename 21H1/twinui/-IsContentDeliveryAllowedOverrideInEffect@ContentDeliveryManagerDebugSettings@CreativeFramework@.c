/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YG_NPA_N@Z @ 0x10390D10
 * Callers:
 *     ?IsSoftLandingSupported@@YG_NXZ @ 0x103950B0 (-IsSoftLandingSupported@@YG_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YGJPAUHKEY__@@PBG1_NPAKK@Z @ 0x103902B7 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YGJPAUHKEY__.c)
 */

bool __thiscall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        bool *ecx0)
{
  char *Setting; // eax
  bool result; // al
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *ecx0 = 0;
  Setting = (char *)CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
                      (int)ecx0,
                      (int)ecx0,
                      &v5,
                      (int)ecx0);
  if ( (int)Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      433,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      Setting,
      v4,
      v5,
      savedregs);
    return 0;
  }
  if ( !v5 )
    return 0;
  result = 1;
  *ecx0 = v5 == (const char *)1;
  return result;
}
