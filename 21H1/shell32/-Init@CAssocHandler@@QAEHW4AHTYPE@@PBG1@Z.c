/*
 * XREFs of ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0
 * Callers:
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z @ 0x69991E12 (-IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 *     ?OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z @ 0x69AB9098 (-OpenHKCRApplicationKey@@YGJPBGW4OPEN_APP_KEY_FLAGS@@PAPAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x69ABAC0F (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YGHPBGH@Z @ 0x69ABADA1 (-_CreateHKCUApplicationKey@@YGHPBGH@Z.c)
 */

BOOL __thiscall CAssocHandler::Init(int this, int a2, unsigned __int16 *a3, const WCHAR *pszPath)
{
  const unsigned __int16 *FileNameW; // eax
  GUID *v6; // esi
  HKEY v7; // ebx
  unsigned __int16 *p_Data2; // esi
  char *v9; // esi
  int v10; // eax
  int v11; // edi
  bool IsAppEnabledForType; // al
  int *v13; // edi
  HKEY v14; // ecx
  int v15; // esi
  int (__thiscall *v16)(_DWORD, int, int, _DWORD, GUID *, int *); // edi
  int v17; // eax
  const unsigned __int16 *v19; // [esp+0h] [ebp-4Ch]
  void **v20; // [esp+4h] [ebp-48h]
  BOOL v21; // [esp+10h] [ebp-3Ch]
  HKEY hKey; // [esp+20h] [ebp-2Ch] BYREF
  GUID v24; // [esp+24h] [ebp-28h] BYREF
  int v25[5]; // [esp+34h] [ebp-18h] BYREF
  int v26; // [esp+48h] [ebp-4h]

  v21 = 0;
  *(_DWORD *)(this + 44) = a2;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)(this + 48),
         a3,
         0xFFFFFFFF) < 0 )
    return v21;
  FileNameW = PathFindFileNameW(pszPath);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)(this + 60),
         FileNameW,
         0xFFFFFFFF) < 0 )
    return v21;
  hKey = 0;
  memset(&v24, 0, sizeof(v24));
  if ( a2 == 8 || a2 == 16 || a2 == 128 )
  {
    if ( a2 == 8 )
    {
      if ( !_CreateHKCUApplicationKey(v19, (int)v20) )
        return v21;
      OpenHKCRApplicationKey(*(_DWORD *)(this + 60), 0, &hKey);
    }
    else if ( OpenHKCRApplicationKey(*(_DWORD *)(this + 60), 3, &hKey) >= 0 && a2 == 128 )
    {
      v11 = this;
      IsAppEnabledForType = DynamicProgIdHelpers::IsAppEnabledForType(*(_DWORD *)(this + 60), *(_DWORD *)(this + 48));
      v7 = hKey;
      if ( !IsAppEnabledForType || !AppSupportsType(hKey, *(_DWORD *)(v11 + 48)) )
      {
        RegCloseKey(v7);
        v7 = 0;
      }
LABEL_21:
      if ( !v7 )
        return v21;
      goto LABEL_22;
    }
    v7 = hKey;
    goto LABEL_21;
  }
  if ( a2 == 256 )
  {
    v10 = OpenHKCRApplicationKey(*(_DWORD *)(this + 60), 3, &hKey);
    v7 = hKey;
    if ( v10 < 0 )
    {
      v9 = (char *)pszPath;
      goto LABEL_23;
    }
LABEL_22:
    v24 = CLSID_AssocApplicationElement;
    v9 = 0;
LABEL_23:
    if ( !v7 )
      return v21;
    goto LABEL_24;
  }
  v6 = &CLSID_AssocFixedProgidElement;
  if ( !IsFileExtension(a3) )
    v6 = &CLSID_AssocProtocolElement;
  v7 = HKEY_CLASSES_ROOT;
  v24.Data1 = v6->Data1;
  p_Data2 = &v6->Data2;
  *(_DWORD *)&v24.Data2 = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  *(_DWORD *)v24.Data4 = *(_DWORD *)p_Data2;
  *(_DWORD *)&v24.Data4[4] = *((_DWORD *)p_Data2 + 1);
  v9 = (char *)pszPath;
LABEL_24:
  v13 = (int *)(this + 40);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)(this + 40));
  if ( AssocElementCreateAndInitForOpenWith(
         a3,
         (int)&v24,
         (const struct _GUID *)v7,
         v9,
         v14,
         (const unsigned __int16 *)(this + 40),
         (const struct _GUID *)v19,
         v20) >= 0 )
  {
    v25[0] = 0;
    v26 = 0;
    v15 = *v13;
    v16 = *(int (__thiscall **)(_DWORD, int, int, _DWORD, GUID *, int *))(*(_DWORD *)*v13 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v25);
    v17 = v16(v16, v15, 35651598, 0, &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v25);
    v26 = -1;
    v21 = v17 >= 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v25);
  }
  if ( v7 != HKEY_CLASSES_ROOT )
    RegCloseKey(v7);
  return v21;
}
