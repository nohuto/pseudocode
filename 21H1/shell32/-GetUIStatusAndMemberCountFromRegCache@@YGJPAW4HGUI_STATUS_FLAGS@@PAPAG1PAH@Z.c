/*
 * XREFs of ?GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z @ 0x69960F1B
 * Callers:
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ @ 0x69BFBC90 (-LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 */

int __userpurge GetUIStatusAndMemberCountFromRegCache@<eax>(
        unsigned __int16 *a1@<edx>,
        _DWORD *a2@<ecx>,
        enum HGUI_STATUS_FLAGS *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        int *a6)
{
  LSTATUS v7; // eax
  bool v8; // sf
  LSTATUS v9; // eax
  int DWORD; // esi
  bool v11; // sf
  int v13; // ecx
  int v14; // ecx
  const unsigned __int16 *v15; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-14h]
  void **v17; // [esp+0h] [ebp-14h]
  void **v18; // [esp+0h] [ebp-14h]
  unsigned int *v19; // [esp+4h] [ebp-10h]
  unsigned int *v20; // [esp+4h] [ebp-10h]
  unsigned int *v21; // [esp+4h] [ebp-10h]
  unsigned int *v22; // [esp+4h] [ebp-10h]
  HKEY phkResult; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  if ( a1 )
    *(_DWORD *)a1 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  *a4 = (unsigned __int16 *)1;
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &phkResult);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( !v8 )
    goto LABEL_12;
  v9 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
         0,
         0x20019u,
         &phkResult);
  DWORD = v9;
  v11 = v9 < 0;
  if ( v9 > 0 )
  {
    DWORD = (unsigned __int16)v9 | 0x80070000;
    v11 = 1;
  }
  if ( !v11 )
  {
LABEL_12:
    DWORD = SHRegGetDWORD(0, phkResult, (const WCHAR *)&stru_6989E14C, a2, v15, v19);
    if ( DWORD >= 0 )
    {
      DWORD = SHRegGetDWORD(0, phkResult, (const WCHAR *)&stru_6989E160, a4, v16, v20);
      if ( DWORD >= 0 )
      {
        if ( a1 )
        {
          SHRegAllocData(0, phkResult, (const WCHAR *)&stru_6989E178, 2u, a1, v13, v17, v21);
          SHRegAllocData(0, phkResult, (const WCHAR *)&stru_6989E0FC, 2u, (unsigned __int16 *)a3, v14, v18, v22);
        }
      }
    }
    RegCloseKey(phkResult);
  }
  return DWORD;
}
