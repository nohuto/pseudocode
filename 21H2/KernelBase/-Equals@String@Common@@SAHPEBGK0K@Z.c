/*
 * XREFs of ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180006D00
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x180104DB4 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1800B71CB (memcmp_0.c)
 */

__int64 __fastcall Common::String::Equals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 == a4 )
    return memcmp_0(a1, a3, 2LL * a2) == 0;
  return v4;
}
