/*
 * XREFs of _SHSetUserPicturePath@12 @ 0x69AD95A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?NetSetUserPicture@@YGJPBG00@Z @ 0x69AD8A5E (-NetSetUserPicture@@YGJPBG00@Z.c)
 *     ?_AccountName2PictureName@@YGJPBGPAGK@Z @ 0x69AD8D03 (-_AccountName2PictureName@@YGJPBGPAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YGXPBG@Z @ 0x69AD8F92 (-_NotifyUserPictureChange@@YGXPBG@Z.c)
 *     _PathIsDefaultPictures@4 @ 0x69AD9123 (_PathIsDefaultPictures@4.c)
 *     _SHConvertImageToUserTile@8 @ 0x69CBCF9E (_SHConvertImageToUserTile@8.c)
 */

int __stdcall SHSetUserPicturePath(unsigned __int16 *a1, int a2, WCHAR *lpString1)
{
  unsigned __int16 *v3; // ebx
  unsigned __int16 *v4; // edi
  int v5; // esi
  char *v7; // eax
  signed int LastError; // eax
  bool v9; // sf
  unsigned __int16 *v10; // ecx
  __int16 v11; // ax
  DWORD TempPathW; // eax
  int v13; // eax
  bool v14; // zf
  LPVOID v15; // esi
  int (__thiscall *v16)(_DWORD, LPVOID, WCHAR *, int *, _DWORD *, va_list); // ebx
  va_list v17; // edi
  _DWORD *v18; // eax
  signed int v19; // eax
  _BYTE v20[12]; // [esp-8h] [ebp-C54h]
  size_t v21; // [esp-4h] [ebp-C50h]
  unsigned __int16 *v22; // [esp+0h] [ebp-C4Ch]
  const unsigned __int16 *v23; // [esp+0h] [ebp-C4Ch]
  unsigned int v24; // [esp+4h] [ebp-C48h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-C48h]
  WCHAR *v26; // [esp+Ch] [ebp-C40h]
  void (__stdcall *v27)(LPVOID); // [esp+14h] [ebp-C38h] BYREF
  void (__stdcall *v28)(LPVOID); // [esp+18h] [ebp-C34h] BYREF
  int v29; // [esp+1Ch] [ebp-C30h] BYREF
  ULONG nSize; // [esp+20h] [ebp-C2Ch] BYREF
  LPVOID ppv; // [esp+24h] [ebp-C28h] BYREF
  char *v32; // [esp+28h] [ebp-C24h] BYREF
  void (__stdcall *v33)(LPVOID); // [esp+2Ch] [ebp-C20h] BYREF
  char v34; // [esp+30h] [ebp-C1Ch] BYREF
  WCHAR NameBuffer[514]; // [esp+434h] [ebp-818h] BYREF
  unsigned __int16 v36[260]; // [esp+838h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+A40h] [ebp-20Ch] BYREF

  v3 = lpString1;
  v4 = a1;
  v26 = a1;
  if ( SHWindowsPolicy(POLID_UseDefaultTile) )
    return -2147023636;
  LODWORD(v21) = 520;
  v33 = 0;
  memset(Buffer, 0, v21);
  if ( a2 )
    return -2147024809;
  if ( a1 )
  {
    v7 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( v9 )
        return v5;
    }
    v4 = NameBuffer;
    v26 = NameBuffer;
    v7 = &v34;
  }
  v32 = v7;
  v5 = _AccountName2PictureName(v7, v4, v4, (const unsigned __int16 *)0x201, v22, v24);
  if ( v5 >= 0 )
  {
    v10 = v4;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)v33 );
    v33 = (void (__stdcall *)(LPVOID))(252 - (v10 - (v4 + 1)));
    TempPathW = GetTempPathW((DWORD)v33, Buffer);
    if ( !TempPathW || TempPathW > (unsigned int)v33 )
      v5 = -2147024894;
    if ( !v5 )
    {
      v13 = 0;
      if ( lpString1 )
      {
        if ( PathFileExistsAndAttributesW(lpString1, 0) )
        {
          *(_DWORD *)&v20[4] = v32;
          *(_DWORD *)v20 = 260;
          PathCchAppend(Buffer, *(size_t *)v20, *(PCWSTR *)&v20[8]);
          v5 = StringCchCatW(260, Buffer, L".tmp", *(unsigned int *)&v20[8], v25);
          v14 = v5 == 0;
          if ( v5 >= 0 )
          {
            v5 = StringCchCatW(260, Buffer, L".bmp", *(unsigned int *)&v20[8], v25);
            v14 = v5 == 0;
            if ( v5 >= 0 )
            {
              if ( !lstrcmpiW(lpString1, Buffer) )
                return 1;
              v13 = SHConvertImageToUserTile(lpString1, Buffer);
              goto LABEL_26;
            }
          }
        }
        else
        {
          v19 = GetLastError();
          v5 = v19;
          v14 = v19 == 0;
          if ( v19 > 0 )
          {
            v5 = (unsigned __int16)v19 | 0x80070000;
            goto LABEL_27;
          }
        }
LABEL_28:
        if ( v14 )
        {
          *(_DWORD *)&v20[4] = 520;
          memset(v36, 0, *(size_t *)&v20[4]);
          if ( !lpString1 )
            goto LABEL_46;
          if ( PathIsUNCW(lpString1) || PathIsDefaultPictures(lpString1) )
          {
            v5 = StringCchCopyW(260, (char *)v36, lpString1, (unsigned int)v23, v25);
          }
          else
          {
            ppv = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
            if ( CoCreateInstance(&CLSID_ShareManager, 0, 1u, &_GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
              goto LABEL_40;
            v32 = 0;
            v33 = 0;
            v15 = ppv;
            v29 = 1179817;
            v16 = *(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, int *, _DWORD *, va_list))(*(_DWORD *)ppv + 36);
            v17 = (va_list)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v33);
            v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v32);
            v5 = v16(v16, v15, lpString1, &v29, v18, v17);
            if ( v5 >= 0 )
              v5 = StringCchPrintfW(v17, v36, 260, L"\\\\%s\\%s", v32, v33);
            if ( v33 )
            {
              v28 = v33;
              v27 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v28);
            }
            if ( v32 )
            {
              v27 = (void (__stdcall *)(LPVOID))v32;
              v28 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v27);
            }
            v3 = lpString1;
            if ( v5 < 0 )
LABEL_40:
              v5 = StringCchCopyW(260, (char *)v36, v3, (unsigned int)v23, v25);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
            v4 = v26;
          }
          if ( v5 >= 0 )
          {
LABEL_46:
            v5 = NetSetUserPicture(v3 != 0 ? Buffer : 0, v4, v36, v23, v25);
            if ( v5 >= 0 )
              _NotifyUserPictureChange(v4);
          }
          if ( v3 )
            DeleteFileW(Buffer);
        }
        return v5;
      }
LABEL_26:
      v5 = v13;
LABEL_27:
      v14 = v5 == 0;
      goto LABEL_28;
    }
  }
  return v5;
}
