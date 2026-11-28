/*
 * XREFs of ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574
 * Callers:
 *     ?_EnsureFolderTypeInfo@CFolderTypeDescription@@AAEJXZ @ 0x698D8518 (-_EnsureFolderTypeInfo@CFolderTypeDescription@@AAEJXZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D8574 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D898D (-_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFolderTypeDescription::_LoadFolderTypeInfo(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  int TopViews; // ebx
  DWORD v5; // esi
  LSTATUS i; // eax
  unsigned int v7; // eax
  int v8; // ebx
  DWORD v9; // esi
  const unsigned __int16 *v10; // ebx
  IPropertyBag *v12; // [esp+0h] [ebp-500h]
  size_t v13; // [esp+Ch] [ebp-4F4h]
  void *v14; // [esp+Ch] [ebp-4F4h]
  unsigned int v15; // [esp+10h] [ebp-4F0h]
  unsigned int v16; // [esp+10h] [ebp-4F0h]
  void **v17; // [esp+14h] [ebp-4ECh]
  const unsigned __int16 *v18; // [esp+14h] [ebp-4ECh]
  IPropertyBag *propBag; // [esp+20h] [ebp-4E0h] BYREF
  DWORD cbData; // [esp+24h] [ebp-4DCh] BYREF
  HKEY hKey; // [esp+28h] [ebp-4D8h] BYREF
  HKEY phkResult; // [esp+2Ch] [ebp-4D4h] BYREF
  PWSTR v23; // [esp+30h] [ebp-4D0h] BYREF
  PWSTR v24; // [esp+34h] [ebp-4CCh] BYREF
  PWSTR v25; // [esp+38h] [ebp-4C8h] BYREF
  HKEY v26; // [esp+3Ch] [ebp-4C4h] BYREF
  DWORD cchValueName; // [esp+40h] [ebp-4C0h] BYREF
  DWORD Type; // [esp+44h] [ebp-4BCh] BYREF
  WCHAR value[40]; // [esp+48h] [ebp-4B8h] BYREF
  WCHAR Data[40]; // [esp+98h] [ebp-468h] BYREF
  WCHAR ValueName[260]; // [esp+E8h] [ebp-418h] BYREF
  WCHAR SubKey[262]; // [esp+2F0h] [ebp-210h] BYREF

  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult) )
  {
    return -2147467259;
  }
  TopViews = SHCreatePropertyBagOnRegKey(phkResult, a2, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
  if ( TopViews >= 0 )
  {
    if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
    {
      if ( !a3 )
        SHCLSIDFromString(value, (CLSID *)this + 2);
      CFolderTypeDescription::_LoadFolderTypeInfo(this, value, 1);
      v14 = (void *)*((_DWORD *)this + 13);
      *((_DWORD *)this + 12) = 0;
      CoTaskMemFree(v14);
      *((_DWORD *)this + 13) = 0;
    }
    v12 = propBag;
    *((_WORD *)this + 36) = 0;
    PSPropertyBag_ReadStr(v12, L"CanonicalName", (LPWSTR)this + 36, 260);
    PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)this + 148);
    PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)this + 298, 260);
    PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)this + 279);
    PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)this + 283);
    PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)this + 284);
    PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)this + 285);
    if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v23) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 280));
      *((_DWORD *)this + 280) = v23;
    }
    if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v24) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 281));
      *((_DWORD *)this + 281) = v24;
    }
    if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v25) >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 282));
      *((_DWORD *)this + 282) = v25;
    }
    LODWORD(v13) = 520;
    memset(SubKey, 0, v13);
    StringCchPrintfW(
      SubKey,
      0x104u,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
      a2);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
    {
      cchValueName = 260;
      *((_DWORD *)this + 12) = 0;
      v5 = 0;
      for ( i = RegEnumValueW(hKey, 0, ValueName, &cchValueName, 0, &Type, 0, 0);
            !i;
            i = RegEnumValueW(hKey, v5, ValueName, &cchValueName, 0, &Type, 0, 0) )
      {
        ++*((_DWORD *)this + 12);
        cchValueName = 260;
        ++v5;
      }
      v7 = *((_DWORD *)this + 12);
      if ( v7
        && (*((_DWORD *)this + 13) = 0, ULongLongToULong(536LL * v7, &cbData) >= 0)
        && (v8 = 0, CTCoAllocPolicy::Alloc((void *)cbData, (unsigned int)this + 52, v15, v17) >= 0) )
      {
        v9 = 0;
        cchValueName = 260;
        for ( cbData = 78; v9 < *((_DWORD *)this + 12); cbData = 78 )
        {
          if ( RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0, &Type, (LPBYTE)Data, &cbData) )
            break;
          StringCchCopyW(ValueName, v16, v18);
          SHCLSIDFromString(Data, (CLSID *)(v8 + *((_DWORD *)this + 13)));
          ++v9;
          cchValueName = 260;
          v8 += 536;
        }
      }
      else
      {
        *((_DWORD *)this + 12) = 0;
      }
      RegCloseKey(hKey);
    }
    PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)((char *)this + 56));
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
           0,
           0x20019u,
           &v26) )
    {
      v10 = a2;
    }
    else
    {
      v10 = a2;
      if ( (int)SHCreatePropertyBagOnRegKey(phkResult, a2, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &cbData) >= 0 )
      {
        PSPropertyBag_ReadGUID((IPropertyBag *)cbData, L"DefaultView", (GUID *)((char *)this + 56));
        (*(void (__thiscall **)(_DWORD, DWORD))(*(_DWORD *)cbData + 8))(*(_DWORD *)(*(_DWORD *)cbData + 8), cbData);
      }
      RegCloseKey(v26);
    }
    TopViews = CFolderTypeDescription::_LoadTopViews(this, v10, a3);
    *((_BYTE *)this + 1148) = TopViews >= 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  RegCloseKey(phkResult);
  return TopViews;
}
