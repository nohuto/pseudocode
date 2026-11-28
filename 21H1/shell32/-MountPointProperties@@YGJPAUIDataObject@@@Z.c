/*
 * XREFs of ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B
 * Callers:
 *     _ShowMountedVolumeProperties@8 @ 0x69B823F7 (_ShowMountedVolumeProperties@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x69911284 (--$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 */

int __thiscall MountPointProperties(IDataObject *this)
{
  int v2; // edi
  int v3; // ecx
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  int v8; // esi
  ITEMIDLIST *v9; // eax
  ITEMIDLIST *v10; // ebx
  size_t v12; // [esp-4h] [ebp-660h]
  unsigned int v14[5]; // [esp+10h] [ebp-64Ch] BYREF
  STGMEDIUM v15; // [esp+24h] [ebp-638h] BYREF
  LPCITEMIDLIST apidl; // [esp+30h] [ebp-62Ch] BYREF
  void *ppv; // [esp+34h] [ebp-628h] BYREF
  IBindCtx *pbc; // [esp+38h] [ebp-624h] BYREF
  LPITEMIDLIST ppidl; // [esp+3Ch] [ebp-620h] BYREF
  WCHAR szVolumeName[260]; // [esp+40h] [ebp-61Ch] BYREF
  WCHAR szVolumeMountPoint[260]; // [esp+248h] [ebp-414h] BYREF
  WCHAR VolumeNameBuffer[260]; // [esp+450h] [ebp-20Ch] BYREF

  IDLData_InitializeClipboardFormats();
  v14[1] = 0;
  v14[3] = -1;
  memset(&v15, 0, sizeof(v15));
  LOWORD(v14[0]) = g_cfMountedVolume;
  v14[2] = 1;
  v14[4] = 1;
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), IDataObject *, unsigned int *, STGMEDIUM *))this->GetData)(
         this->GetData,
         this,
         v14,
         &v15);
  if ( v2 >= 0 )
  {
    DragQueryFileAorW(v15.hBitmap, 0, (CHAR *)szVolumeMountPoint, 260, 0, 0);
    if ( !GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x104u) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v2 = -2147467259;
LABEL_26:
      ReleaseStgMedium(&v15);
      return v2;
    }
    pbc = 0;
    _CreatePropertyBagBindCtx<unsigned long>(0, v3, &pbc);
    v2 = SHParseDisplayName(szVolumeName, pbc, &ppidl, 0, 0);
    if ( v2 < 0 )
    {
LABEL_24:
      if ( pbc )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
      goto LABEL_26;
    }
    LODWORD(v12) = 520;
    memset(VolumeNameBuffer, 0, v12);
    if ( GetVolumeInformationW(szVolumeName, VolumeNameBuffer, 0x104u, 0, 0, 0, 0, 0) )
    {
      if ( VolumeNameBuffer[0] )
        goto LABEL_16;
    }
    else
    {
      GetLastError();
    }
    if ( !LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 260) )
    {
      v6 = GetLastError();
      v2 = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v2 = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v2 = -2147467259;
LABEL_23:
      CoTaskMemFree(ppidl);
      goto LABEL_24;
    }
LABEL_16:
    if ( PathGetDriveNumberW(szVolumeMountPoint) != -1 )
    {
      v8 = lstrlenW(VolumeNameBuffer);
      PathRemoveBackslashW(szVolumeMountPoint);
      StringCchPrintfW((va_list)v2, &VolumeNameBuffer[v8], 260 - v8, L" (%s)", szVolumeMountPoint);
    }
    v9 = ILClone(ppidl);
    v10 = v9;
    if ( v9 )
    {
      ILRemoveLastID(v9);
      apidl = ILFindLastID(ppidl);
      v2 = SHCreateDataObject(v10, 1u, &apidl, this, &_GUID_0000010e_0000_0000_c000_000000000046, &ppv);
      if ( v2 >= 0 )
      {
        v2 = SHOpenPropSheetW(VolumeNameBuffer, 0, 0, &CLSID_ShellDrvDefExt, (IDataObject *)ppv, 0, 0) ? 0 : -2147467259;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree(v10);
    }
    else
    {
      v2 = -2147024882;
    }
    goto LABEL_23;
  }
  return v2;
}
