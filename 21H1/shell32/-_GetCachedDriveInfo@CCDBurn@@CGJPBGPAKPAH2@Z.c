/*
 * XREFs of ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z @ 0x6997566E (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CGJHPAGKPAKPAH2@Z.c)
 *     ?AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69A281F0 (-AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YGHPBG@Z @ 0x69A286EF (-CDBurn_DriveSupportedForDataBurn@@YGHPBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0 (-DriveSupportsBurning@CCDBurn@@UAGJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661 (-_IsDefaultBurnerValid@CCDBurn@@CGHXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69975765 (-_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetCachedDriveInfo@<eax>(
        DWORD *a1@<edx>,
        unsigned __int16 *a2,
        unsigned int *a3,
        int *a4,
        int *a5)
{
  BOOL v6; // ebx
  signed int CachedDriveInfoKey; // esi
  bool v9; // zf
  HKEY v10; // edi
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS v13; // eax
  bool v14; // sf
  LSTATUS v15; // eax
  bool v16; // sf
  HKEY *v17; // [esp+0h] [ebp-2Ch]
  int v18; // [esp+4h] [ebp-28h]
  BOOL v20; // [esp+14h] [ebp-18h]
  DWORD v21; // [esp+1Ch] [ebp-10h]
  DWORD pvData; // [esp+20h] [ebp-Ch] BYREF
  HKEY hkey; // [esp+24h] [ebp-8h] BYREF

  v21 = 0;
  v20 = 0;
  v6 = 0;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(0, v17, v18);
  if ( CachedDriveInfoKey < 0 )
    return CachedDriveInfoKey;
  v9 = a1 == 0;
  v10 = hkey;
  if ( !v9 )
  {
    hkey = (HKEY)4;
    v11 = SHGetValueW(v10, 0, L"Drive Type", 0, &pvData, (DWORD *)&hkey);
    CachedDriveInfoKey = v11;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      CachedDriveInfoKey = (unsigned __int16)v11 | 0x80070000;
      v12 = 1;
    }
    if ( v12 )
      goto LABEL_18;
    v21 = pvData;
  }
  if ( a2 )
  {
    pvData = 4;
    v13 = SHGetValueW(v10, 0, L"IsImapiDataBurnSupported", 0, &hkey, &pvData);
    CachedDriveInfoKey = v13;
    v14 = v13 < 0;
    if ( v13 > 0 )
    {
      CachedDriveInfoKey = (unsigned __int16)v13 | 0x80070000;
      v14 = 1;
    }
    if ( v14 )
      goto LABEL_18;
    v20 = hkey != 0;
  }
  if ( a3 )
  {
    pvData = 4;
    v6 = 1;
    v15 = SHGetValueW(v10, 0, L"UdfIncompatible", 0, &hkey, &pvData);
    v16 = v15 < 0;
    if ( v15 > 0 )
      v16 = 1;
    if ( !v16 )
      v6 = hkey == 0;
  }
LABEL_18:
  RegCloseKey(v10);
  if ( CachedDriveInfoKey >= 0 )
  {
    if ( a1 )
      *a1 = v21;
    if ( a2 )
      *(_DWORD *)a2 = v20;
    if ( a3 )
      *a3 = v6;
  }
  return CachedDriveInfoKey;
}
