/*
 * XREFs of ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AAEXXZ @ 0x103B628E
 * Callers:
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

void __thiscall TabletModeToast::IncreaseTabletModeAvailabilityToastCount(TabletModeToast *this)
{
  const void *v1; // ecx
  int v2; // eax
  const unsigned __int16 *v3; // [esp+0h] [ebp-10h]
  unsigned int v4; // [esp+0h] [ebp-10h]
  unsigned int *v5; // [esp+4h] [ebp-Ch]
  struct _SECURITY_ATTRIBUTES *v6; // [esp+4h] [ebp-Ch]
  BYTE Data[4]; // [esp+8h] [ebp-8h] BYREF
  int pvData; // [esp+Ch] [ebp-4h] BYREF

  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10047094,
         &pvData,
         v3,
         v5) >= 0 )
  {
    v2 = pvData;
  }
  else
  {
    v2 = 0;
    pvData = 0;
  }
  *(_DWORD *)Data = v2 + 1;
  _RegSetKeyValueWithSDDL(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_10047094,
    4u,
    Data,
    4u,
    v1,
    v4,
    v6);
}
