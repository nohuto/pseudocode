/*
 * XREFs of ?Invoke@CStoreHandler@@UAGJPAUIDataObject@@@Z @ 0x10285A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?AssocElementQueryExists@@YG_NPBG0@Z @ 0x10284186 (-AssocElementQueryExists@@YG_NPBG0@Z.c)
 *     ?GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z @ 0x10285611 (-GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z.c)
 */

int __userpurge CStoreHandler::Invoke@<eax>(unsigned int a1@<edi>, CStoreHandler *this, struct IDataObject *pdtobj)
{
  int UrlPartFromShellItemName; // esi
  void *v4; // edi
  BOOL IsURLW; // eax
  struct IShellItem *v6; // ecx
  bool v7; // zf
  unsigned __int16 *v8; // eax
  int v9; // eax
  void *v10; // edi
  char *v11; // ecx
  int v12; // esi
  __int16 v13; // ax
  int v14; // eax
  char *v15; // ecx
  int v16; // esi
  __int16 v17; // ax
  int v18; // eax
  signed int LastError; // eax
  bool v20; // sf
  size_t v22; // [esp-8h] [ebp-124h]
  unsigned __int16 **v23; // [esp+0h] [ebp-11Ch]
  const unsigned __int16 *v24; // [esp+0h] [ebp-11Ch]
  const unsigned __int16 *v25; // [esp+0h] [ebp-11Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-114h] BYREF
  LPCWSTR pszPath; // [esp+44h] [ebp-D8h] BYREF
  int v28; // [esp+48h] [ebp-D4h]
  int v29; // [esp+4Ch] [ebp-D0h]
  enum _SIGDN ppwsz; // [esp+50h] [ebp-CCh] BYREF
  int v31; // [esp+54h] [ebp-C8h]
  int v32; // [esp+58h] [ebp-C4h]
  void *ppv; // [esp+5Ch] [ebp-C0h] BYREF
  char v34[184]; // [esp+60h] [ebp-BCh] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  UrlPartFromShellItemName = SHGetItemFromDataObject(
                               pdtobj,
                               DOGIF_DEFAULT,
                               &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &ppv);
  if ( UrlPartFromShellItemName < 0 )
    goto LABEL_37;
  HIDWORD(v22) = a1;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 7) )
  {
    v4 = ppv;
    pszPath = 0;
    v28 = 0;
    v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    v28 = -1;
    v29 = -1;
    UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v4 + 20))(
                                 *(_DWORD *)(*(_DWORD *)v4 + 20),
                                 v4,
                                 -2147319808,
                                 &pszPath);
    if ( UrlPartFromShellItemName < 0 )
    {
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      goto LABEL_30;
    }
    IsURLW = PathIsURLW(pszPath);
    ppwsz = SIGDN_NORMALDISPLAY;
    v31 = 0;
    v32 = 0;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
      v31 = -1;
      v32 = -1;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName((int)ppv, v6, (LPWSTR *)&ppwsz, SHIDWORD(v22), v23);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_20;
      v7 = !AssocElementQueryExists(ppwsz, (int)L"Action Protocol");
      v8 = L"ms-windows-store:Assoc?action=";
      if ( v7 )
        v8 = L"ms-windows-store:Assoc?protocol=";
      UrlPartFromShellItemName = StringCchCopyW(91, v34, v8, HIDWORD(v22), v24);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_20;
      v9 = StringCchCatW(91, (unsigned __int16 *)ppwsz, HIDWORD(v22), v25);
    }
    else
    {
      v10 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
      v31 = -1;
      v32 = -1;
      UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, enum _SIGDN *))(*(_DWORD *)v10 + 68))(
                                   *(_DWORD *)(*(_DWORD *)v10 + 68),
                                   v10,
                                   &PKEY_FileExtension,
                                   &ppwsz);
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_20;
      v11 = v34;
      v12 = 91;
      do
      {
        if ( v12 == -2147483555 )
          break;
        v13 = *(_WORD *)&v11[(char *)L"ms-windows-store:Assoc?fileext=" - v34];
        if ( !v13 )
          break;
        *(_WORD *)v11 = v13;
        v11 += 2;
        --v12;
      }
      while ( v12 );
      v14 = v12;
      if ( !v12 )
        v11 -= 2;
      *(_WORD *)v11 = 0;
      UrlPartFromShellItemName = v12 != 0 ? 0 : -2147024774;
      if ( !v14 )
        goto LABEL_20;
      v9 = StringCchCatW(91, (unsigned __int16 *)(ppwsz + 2), HIDWORD(v22), (const unsigned __int16 *)v23);
    }
    UrlPartFromShellItemName = v9;
LABEL_20:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
    goto LABEL_21;
  }
  v15 = v34;
  v16 = 91;
  do
  {
    if ( v16 == -2147483555 )
      break;
    v17 = *(_WORD *)&v15[(char *)L"ms-windows-store:PDP?PFN=" - v34];
    if ( !v17 )
      break;
    *(_WORD *)v15 = v17;
    v15 += 2;
    --v16;
  }
  while ( v16 );
  v18 = v16;
  if ( !v16 )
    v15 -= 2;
  *(_WORD *)v15 = 0;
  UrlPartFromShellItemName = v16 != 0 ? 0 : -2147024774;
  if ( v18 )
  {
    StringCchCatW(91, *((unsigned __int16 **)this + 7), a1, (const unsigned __int16 *)v23);
LABEL_30:
    if ( UrlPartFromShellItemName >= 0 )
    {
      LODWORD(v22) = 56;
      pExecInfo.cbSize = 60;
      memset(&pExecInfo.fMask, 0, v22);
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = (LPCWSTR)v34;
      if ( ShellExecuteExW(&pExecInfo) )
      {
        UrlPartFromShellItemName = 0;
      }
      else
      {
        LastError = GetLastError();
        UrlPartFromShellItemName = LastError;
        v20 = LastError < 0;
        if ( LastError > 0 )
        {
          UrlPartFromShellItemName = (unsigned __int16)LastError | 0x80070000;
          v20 = 1;
        }
        if ( !v20 )
          UrlPartFromShellItemName = -2147467259;
      }
    }
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return UrlPartFromShellItemName;
}
