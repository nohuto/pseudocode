/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AAEHXZ @ 0x69B4573B
 * Callers:
 *     ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510 (-Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_69D43378;
  if ( dword_69D43378 == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_69D43378 = result;
  }
  return result;
}
