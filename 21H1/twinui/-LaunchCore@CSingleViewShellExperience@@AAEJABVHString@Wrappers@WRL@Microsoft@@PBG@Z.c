/*
 * XREFs of ?LaunchCore@CSingleViewShellExperience@@AAEJABVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x1025D266
 * Callers:
 *     _lambda_8097ef03e22521a7ecf4635632ee8b07_::operator() @ 0x1013D0F4 (_lambda_8097ef03e22521a7ecf4635632ee8b07_--operator().c)
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 */

int __thiscall CSingleViewShellExperience::LaunchCore(
        CSingleViewShellExperience *this,
        HSTRING *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  const WCHAR *StringRawBuffer; // eax
  int result; // eax

  v4 = *((_DWORD *)this + 25);
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0);
  result = ActivateApplicationForExperienceWithPropertySet(
             StringRawBuffer,
             (const WCHAR *)a3,
             (v4 & 2) != 0 ? (unsigned int)L"ShellExperience" : 0,
             0,
             (v4 & 2) == 0,
             (int)this + 36);
  if ( result >= 0 )
    return 0;
  return result;
}
