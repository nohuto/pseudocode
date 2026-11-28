/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QAE@ABV01@@Z @ 0x1025B105
 * Callers:
 *     _lambda_8d444793675bc85bc0b04064027ae0d1_::_lambda_8d444793675bc85bc0b04064027ae0d1__0 @ 0x1013C972 (_lambda_8d444793675bc85bc0b04064027ae0d1_--_lambda_8d444793675bc85bc0b04064027ae0d1__0.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 */

HSTRING *__thiscall ExperienceManagerUtils::CopyableHString::CopyableHString(
        HSTRING *newString,
        const struct ExperienceManagerUtils::CopyableHString *a2)
{
  HSTRING v3; // eax
  HSTRING v5; // [esp+4h] [ebp-4h] BYREF

  *newString = 0;
  v3 = (HSTRING)*((_DWORD *)a2 + 1);
  newString[1] = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = *(HSTRING *)a2;
    newString[1] = (HSTRING)Microsoft::WRL::Wrappers::HString::Set(newString, &v5);
  }
  return newString;
}
