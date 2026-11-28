/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742
 * Callers:
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YGHPBG@Z @ 0x69A28AB3 (-CDBurn_IsBlankDisc@@YGHPBG@Z.c)
 *     ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32 (-CDBurn_IsLiveFS@@YGXPBGPAH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z @ 0x69A2F6E8 (-_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49 (-_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308 (-_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CGHPBG@Z @ 0x69A347B5 (-_UserChoseMastered@CCDBurn@@CGHPBG@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z @ 0x69A347EF (-_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 */

unsigned int __userpurge CCDBurn::_GetCachedMediaInfo@<eax>(
        const WCHAR *a1@<edx>,
        unsigned __int16 *pvData,
        const unsigned __int16 *pcbData,
        void *a4,
        unsigned int a5)
{
  LSTATUS v6; // eax
  unsigned int v7; // esi
  HKEY *v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+4h] [ebp-8h]
  HKEY hkey; // [esp+8h] [ebp-4h]

  if ( CCDBurn::_GetCachedMediaInfoKey(0, v9, v10) < 0 )
    return -2147023784;
  v6 = SHGetValueW(hkey, 0, a1, 0, pvData, (DWORD *)&pcbData);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  RegCloseKey(hkey);
  return v7;
}
