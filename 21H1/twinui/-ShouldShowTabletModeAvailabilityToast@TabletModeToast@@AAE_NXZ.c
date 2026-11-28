/*
 * XREFs of ?ShouldShowTabletModeAvailabilityToast@TabletModeToast@@AAE_NXZ @ 0x103B67FC
 * Callers:
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

bool __thiscall TabletModeToast::ShouldShowTabletModeAvailabilityToast(TabletModeToast *this)
{
  unsigned int v1; // eax
  unsigned int pvData; // [esp+0h] [ebp-4h] BYREF
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10047094,
         &pvData,
         (const unsigned __int16 *)this,
         savedregs) >= 0 )
    v1 = pvData;
  else
    v1 = 0;
  return v1 <= 5;
}
