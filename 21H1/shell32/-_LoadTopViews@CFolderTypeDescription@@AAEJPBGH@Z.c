/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D898D
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z @ 0x698D8D83 (-CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 */

int __thiscall CFolderTypeDescription::_LoadTopViews(CFolderTypeDescription *this, const unsigned __int16 *a2, int a3)
{
  int v4; // esi
  int i; // eax
  struct _DSA *v6; // ecx
  int v7; // edx
  _DWORD *ItemPtr; // eax
  struct _DSA *v9; // eax
  HDSA v10; // eax
  DWORD v11; // edi
  const struct _GUID *v12; // ecx
  int v13; // esi
  struct _DSA *v14; // eax
  int v15; // ecx
  IUnknown **v16; // edi
  void *v17; // edx
  int j; // esi
  struct _DSA *v19; // ecx
  int v20; // eax
  _DWORD *v21; // eax
  const unsigned __int16 *v23; // [esp+0h] [ebp-2C0h]
  const struct _GUID *v24; // [esp+0h] [ebp-2C0h]
  unsigned int *v25; // [esp+4h] [ebp-2BCh]
  void **v26; // [esp+4h] [ebp-2BCh]
  int v27; // [esp+18h] [ebp-2A8h]
  DWORD v28; // [esp+18h] [ebp-2A8h]
  HKEY phkResult; // [esp+1Ch] [ebp-2A4h] BYREF
  DWORD cchName; // [esp+20h] [ebp-2A0h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-29Ch] BYREF
  void *v32; // [esp+28h] [ebp-298h] BYREF
  _DWORD v33[2]; // [esp+2Ch] [ebp-294h] BYREF
  CLSID pitem; // [esp+34h] [ebp-28Ch] BYREF
  void *v35; // [esp+44h] [ebp-27Ch]
  IUnknown *v36; // [esp+48h] [ebp-278h]
  CLSID pclsid; // [esp+4Ch] [ebp-274h] BYREF
  int pvData; // [esp+5Ch] [ebp-264h] BYREF
  WCHAR SubKey[260]; // [esp+60h] [ebp-260h] BYREF
  WCHAR Name[42]; // [esp+268h] [ebp-58h] BYREF

  v4 = 0;
  if ( StringCchPrintfW(
         SubKey,
         0x104u,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
         a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult) )
  {
    pvData = 0;
    SHRegGetDWORD((HKEY)&stru_6984CE90, &pvData, v23, v25);
    if ( pvData )
    {
      for ( i = 0; ; i = v27 + 1 )
      {
        v6 = (struct _DSA *)*((_DWORD *)this + 286);
        v27 = i;
        v7 = v6 ? *(_DWORD *)v6 : 0;
        if ( i >= v7 )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(v6, i);
        v33[0] = *((_DWORD *)this + 8);
        v33[1] = *((_DWORD *)this + 9);
        pitem.Data1 = *((_DWORD *)this + 10);
        *(_DWORD *)&pitem.Data2 = *((_DWORD *)this + 11);
        *(_DWORD *)pitem.Data4 = *ItemPtr;
        *(_DWORD *)&pitem.Data4[4] = ItemPtr[1];
        v35 = (void *)ItemPtr[2];
        v36 = (IUnknown *)ItemPtr[3];
        if ( SHGetTopViewDescription(v33, &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v32) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, DWORD *))v32)(
                 **(_DWORD **)v32,
                 v32,
                 &_GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &cchName) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, DWORD, char *))(*(_DWORD *)cchName + 12))(
              *(_DWORD *)(*(_DWORD *)cchName + 12),
              cchName,
              (char *)this + 16);
            (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)cchName + 8))(
              *(_DWORD *)(*(_DWORD *)cchName + 8),
              cchName);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
        }
      }
    }
    else
    {
      v9 = (struct _DSA *)*((_DWORD *)this + 286);
      if ( v9 )
      {
        DSA_DestroyCallback(v9, DSA_ClearTopViewEntry, 0);
        *((_DWORD *)this + 286) = 0;
      }
      v10 = DSA_Create(24, 5);
      *((_DWORD *)this + 286) = v10;
      if ( !v10 )
      {
        v4 = -2147024882;
        goto LABEL_49;
      }
    }
    cchName = 39;
    v11 = 0;
    v28 = 0;
    v4 = 0;
    if ( !RegEnumKeyExW(phkResult, 0, Name, &cchName, 0, 0, 0, 0) )
    {
      while ( 1 )
      {
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
          break;
LABEL_47:
        v28 = ++v11;
        if ( RegEnumKeyExW(phkResult, v11, Name, &cchName, 0, 0, 0, 0) )
        {
          v4 = 0;
          goto LABEL_49;
        }
      }
      punk = 0;
      CTopViewDescription_Create(&pclsid, (const struct _GUID *)a2, v12, (const unsigned __int16 *)&punk, v24, v26);
      if ( pvData )
      {
        v32 = 0;
        v13 = 0;
        do
        {
          v14 = (struct _DSA *)*((_DWORD *)this + 286);
          if ( v14 )
            v15 = *(_DWORD *)v14;
          else
            v15 = 0;
          if ( v13 >= v15 )
            break;
          v16 = (IUnknown **)g_pfn_DSA_GetItemPtr(v14, v13);
          if ( IsEqualGUID(v24, (const struct _GUID *)v26) )
          {
            v32 = (void *)1;
            if ( punk )
            {
              IUnknown_Set(v16 + 5, punk);
            }
            else
            {
              if ( v16 )
                SafeRelease<IBrowserProgressSessionProvider>((int *)v16 + 5);
              DSA_DeleteItem(*((HDSA *)this + 286), v13);
            }
          }
          ++v13;
        }
        while ( !v32 );
      }
      else
      {
        if ( !punk )
        {
LABEL_46:
          SafeRelease<IBrowserProgressSessionProvider>((int *)&punk);
          goto LABEL_47;
        }
        v32 = 0;
        SHRegGetDWORD((HKEY)L"Order", &v32, (const unsigned __int16 *)v24, (unsigned int *)v26);
        v17 = v32;
        for ( j = 0; ; ++j )
        {
          v19 = (struct _DSA *)*((_DWORD *)this + 286);
          if ( v19 )
          {
            v20 = *(_DWORD *)v19;
          }
          else
          {
            v20 = 0;
            v19 = 0;
          }
          if ( j >= v20 )
            break;
          v21 = g_pfn_DSA_GetItemPtr(v19, j);
          v17 = v32;
          if ( v21[4] >= (unsigned int)v32 )
          {
            v19 = (struct _DSA *)*((_DWORD *)this + 286);
            break;
          }
        }
        pitem = pclsid;
        v36 = punk;
        v35 = v17;
        if ( g_pfn_DSA_InsertItem(v19, j, &pitem) != -1 )
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->AddRef)(punk->AddRef, punk);
      }
      v11 = v28;
      goto LABEL_46;
    }
LABEL_49:
    RegCloseKey(phkResult);
  }
  return v4;
}
