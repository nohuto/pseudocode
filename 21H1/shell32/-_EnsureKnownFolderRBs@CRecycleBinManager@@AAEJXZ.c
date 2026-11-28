/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?PathOnNovellServer@@YGHPBG@Z @ 0x69ADFD92 (-PathOnNovellServer@@YGHPBG@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z @ 0x69B99090 (-_FindRecycleBinByLocation@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@PAH@Z.c)
 */

HRESULT __thiscall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT result; // eax
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // edx
  int *v5; // edi
  unsigned int *v6; // ecx
  const GUID *v7; // edx
  unsigned int v8; // esi
  unsigned int v9; // eax
  int v10; // eax
  unsigned int *v11; // edx
  const GUID *v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // eax
  const WCHAR *v17; // esi
  WCHAR *v18; // ecx
  int v19; // edx
  int v20; // esi
  WCHAR v21; // ax
  WCHAR *v22; // eax
  unsigned __int16 *v23; // esi
  bool v24; // cf
  unsigned __int8 v25; // al
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  bool v28; // cf
  unsigned __int8 v29; // cl
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // cl
  char v32; // si
  int v33; // esi
  const GUID *v34; // eax
  char v35; // si
  BOOL v36; // ecx
  int *v37; // ecx
  size_t v38; // [esp+24h] [ebp-314h]
  BOOL StackCookie_4; // [esp+38h] [ebp-300h]
  int v40; // [esp+3Ch] [ebp-2FCh]
  int v42; // [esp+44h] [ebp-2F4h]
  LPCWSTR pszPath; // [esp+48h] [ebp-2F0h] BYREF
  PWSTR ppszPath; // [esp+4Ch] [ebp-2ECh] BYREF
  LPVOID v45; // [esp+50h] [ebp-2E8h] BYREF
  void *ppv; // [esp+54h] [ebp-2E4h] BYREF
  void *v47; // [esp+58h] [ebp-2E0h] BYREF
  unsigned int v48; // [esp+5Ch] [ebp-2DCh] BYREF
  unsigned int v49[4]; // [esp+60h] [ebp-2D8h] BYREF
  unsigned int v50[3]; // [esp+70h] [ebp-2C8h] BYREF
  KNOWNFOLDERID Buf1; // [esp+7Ch] [ebp-2BCh] BYREF
  LPVOID v52; // [esp+8Ch] [ebp-2ACh]
  LPVOID v53; // [esp+90h] [ebp-2A8h]
  LPVOID v54; // [esp+94h] [ebp-2A4h]
  LPVOID v55; // [esp+98h] [ebp-2A0h]
  LPVOID v56; // [esp+9Ch] [ebp-29Ch]
  LPVOID v57; // [esp+A0h] [ebp-298h]
  char v58; // [esp+A4h] [ebp-294h]
  WCHAR DeviceName[4]; // [esp+C0h] [ebp-278h] BYREF
  _BYTE v60[80]; // [esp+C8h] [ebp-270h] BYREF
  WCHAR TargetPath[270]; // [esp+118h] [ebp-220h] BYREF

  result = SHCoCreateInstance(0, &CLSID_KnownFolderManager, 0, &_GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( result < 0 )
    return result;
  v2 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, unsigned int *))(*(_DWORD *)ppv + 20))(
         *(_DWORD *)(*(_DWORD *)ppv + 20),
         ppv,
         &v45,
         &v48);
  v42 = v2;
  if ( v2 < 0 )
    goto LABEL_38;
  v3 = 0;
  if ( !v48 )
    goto LABEL_37;
  v4 = 0;
  v40 = 0;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, char *, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           (char *)v45 + v4,
           &v47) < 0 )
      goto LABEL_35;
    v5 = (int *)v47;
    StackCookie_4 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v47 + 12))(
           *(_DWORD *)(*(_DWORD *)v47 + 12),
           v47,
           v49) < 0 )
    {
      v23 = 0;
      goto LABEL_33;
    }
    v6 = v49;
    v7 = &FOLDERID_Profile;
    v8 = 12;
    while ( 1 )
    {
      v9 = *v6;
      if ( *v6 != v7->Data1 )
        break;
      ++v6;
      v7 = (const GUID *)((char *)v7 + 4);
      v24 = v8 < 4;
      v8 -= 4;
      if ( v24 )
        goto LABEL_10;
    }
    v24 = (unsigned __int8)v9 < LOBYTE(v7->Data1);
    if ( (_BYTE)v9 == LOBYTE(v7->Data1) )
    {
      v25 = *((_BYTE *)v6 + 1);
      v24 = v25 < BYTE1(v7->Data1);
      if ( v25 == BYTE1(v7->Data1) )
      {
        v26 = *((_BYTE *)v6 + 2);
        v24 = v26 < BYTE2(v7->Data1);
        if ( v26 == BYTE2(v7->Data1) )
        {
          v27 = *((_BYTE *)v6 + 3);
          v24 = v27 < HIBYTE(v7->Data1);
          if ( v27 == HIBYTE(v7->Data1) )
          {
LABEL_10:
            v10 = 0;
            goto LABEL_11;
          }
        }
      }
    }
    v10 = v24 ? -1 : 1;
LABEL_11:
    if ( !v10 )
      goto LABEL_52;
    v11 = v49;
    v12 = &FOLDERID_Public;
    v13 = 12;
    while ( 1 )
    {
      v14 = *v11;
      if ( *v11 != v12->Data1 )
        break;
      ++v11;
      v12 = (const GUID *)((char *)v12 + 4);
      v24 = v13 < 4;
      v13 -= 4;
      if ( v24 )
        goto LABEL_15;
    }
    v28 = (unsigned __int8)v14 < LOBYTE(v12->Data1);
    if ( (_BYTE)v14 == LOBYTE(v12->Data1) )
    {
      v29 = *((_BYTE *)v11 + 1);
      v28 = v29 < BYTE1(v12->Data1);
      if ( v29 == BYTE1(v12->Data1) )
      {
        v30 = *((_BYTE *)v11 + 2);
        v28 = v30 < BYTE2(v12->Data1);
        if ( v30 == BYTE2(v12->Data1) )
        {
          v31 = *((_BYTE *)v11 + 3);
          v28 = v31 < HIBYTE(v12->Data1);
          if ( v31 == HIBYTE(v12->Data1) )
          {
LABEL_15:
            v15 = 0;
            goto LABEL_16;
          }
        }
      }
    }
    v15 = v28 ? -1 : 1;
LABEL_16:
    if ( !v15 || (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(*v5 + 44))(*(_DWORD *)(*v5 + 44), v5, v50) < 0 )
    {
LABEL_52:
      v23 = 0;
      goto LABEL_33;
    }
    if ( (v58 & 2) != 0 || v50[0] != 4 && v50[0] != 3 )
    {
      v23 = 0;
      goto LABEL_32;
    }
    v16 = *v5;
    pszPath = 0;
    if ( (*(int (__thiscall **)(_DWORD, int *, int, LPCWSTR *))(v16 + 24))(*(_DWORD *)(v16 + 24), v5, 0x4000, &pszPath) < 0 )
      goto LABEL_30;
    v17 = pszPath;
    if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v17) )
    {
      v18 = DeviceName;
      v19 = 3;
      v20 = (char *)v17 - (char *)DeviceName;
      while ( v19 != 1 )
      {
        v21 = *(WCHAR *)((char *)v18 + v20);
        if ( !v21 )
          break;
        *v18++ = v21;
        if ( !--v19 )
        {
          --v18;
          break;
        }
      }
      *v18 = 0;
      if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
        goto LABEL_30;
    }
    if ( PathOnNovellServer((const unsigned __int16 *)HIDWORD(v38)) )
      goto LABEL_30;
    LODWORD(v38) = 16;
    if ( !memcmp(&Buf1, &GUID_NULL, v38) )
    {
      StackCookie_4 = 1;
    }
    else
    {
      if ( SHGetKnownFolderPath(&Buf1, 0x4000u, 0, &ppszPath) < 0 )
        goto LABEL_30;
      v32 = PathComparePaths(ppszPath, pszPath);
      CoTaskMemFree(ppszPath);
      v33 = v32 & 8;
      StackCookie_4 = v33 == 0;
      if ( v33 )
        goto LABEL_30;
    }
    v34 = &FOLDERID_Profile;
    if ( v50[0] != 4 )
      v34 = &FOLDERID_Public;
    if ( SHGetKnownFolderPath(v34, 0x4000u, 0, &ppszPath) < 0 )
    {
      v36 = StackCookie_4;
    }
    else
    {
      v35 = PathComparePaths(ppszPath, pszPath);
      CoTaskMemFree(ppszPath);
      v36 = (v35 & 8) == 0;
      StackCookie_4 = v36;
    }
    if ( v36 )
    {
      v23 = (unsigned __int16 *)pszPath;
      v22 = 0;
      pszPath = 0;
      goto LABEL_31;
    }
LABEL_30:
    v22 = (WCHAR *)pszPath;
    v23 = 0;
LABEL_31:
    CoTaskMemFree(v22);
LABEL_32:
    CoTaskMemFree((LPVOID)v50[1]);
    CoTaskMemFree((LPVOID)v50[2]);
    CoTaskMemFree(v52);
    CoTaskMemFree(v53);
    CoTaskMemFree(v54);
    CoTaskMemFree(v55);
    CoTaskMemFree(v56);
    CoTaskMemFree(v57);
LABEL_33:
    if ( StackCookie_4 )
    {
      if ( (int)SHStringFromGUIDW((char *)v45 + v40, v60, 39) >= 0
        && CRecycleBinManager::_FindRecycleBinByLocation(this, v23, 0, v37) < 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((int)this, 1u, (CRecycleBinBase *)v60, 0);
      }
      CoTaskMemFree(v23);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v47 + 8))(*(_DWORD *)(*(_DWORD *)v47 + 8), v47);
LABEL_35:
    ++v3;
    v4 = v40 + 16;
    v40 += 16;
  }
  while ( v3 < v48 );
  v2 = v42;
LABEL_37:
  CoTaskMemFree(v45);
LABEL_38:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v2;
}
