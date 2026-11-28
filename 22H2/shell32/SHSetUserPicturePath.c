/*
 * XREFs of SHSetUserPicturePath @ 0x1802D18D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802D0A78 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x1802D0DAC (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?_NotifyUserPictureChange@@YAXPEBG@Z @ 0x1802D10EC (-_NotifyUserPictureChange@@YAXPEBG@Z.c)
 *     PathIsDefaultPictures @ 0x1802D1334 (PathIsDefaultPictures.c)
 *     SHConvertImageToUserTile @ 0x18053D458 (SHConvertImageToUserTile.c)
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, WCHAR *a3)
{
  signed int v6; // ebx
  char *v8; // r14
  signed int LastError; // eax
  __int64 v10; // rax
  DWORD v11; // edi
  DWORD TempPathW; // eax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  char *v19; // rax
  WCHAR v20; // r10
  WCHAR *v21; // rax
  bool v22; // zf
  __int64 v23; // rcx
  WCHAR *v24; // rax
  __int64 v25; // rax
  WCHAR *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // rax
  WCHAR v30; // r9
  WCHAR *v31; // rax
  signed int v32; // eax
  LPVOID v33; // rbx
  __int64 (__fastcall *v34)(LPVOID, WCHAR *, int *, LPVOID *, LPVOID *); // rdi
  WCHAR *v35; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v37; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR NameBuffer[520]; // [rsp+470h] [rbp+370h] BYREF
  char v44; // [rsp+880h] [rbp+780h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_UseDefaultTile) )
    return (unsigned int)-2147023636;
  memset_0(Buffer, 0, 0x208uLL);
  if ( a2 )
    return 2147942487LL;
  if ( a1 )
  {
    v8 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    a1 = (char *)NameBuffer;
    v8 = &v44;
  }
  v6 = _AccountName2PictureName(a1, v8, 0x201u);
  if ( v6 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a1[2 * v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, Buffer);
    if ( !TempPathW || TempPathW > v11 )
      v6 = -2147024894;
    if ( !v6 )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
        {
          PathCchAppend(Buffer, 0x104uLL, (PCWSTR)v8);
          v13 = 260LL;
          v14 = Buffer;
          do
          {
            if ( !*v14 )
              break;
            ++v14;
            --v13;
          }
          while ( v13 );
          v6 = v13 == 0 ? 0x80070057 : 0;
          if ( v13 )
            v15 = 260 - v13;
          else
            v15 = 0LL;
          if ( v13 )
          {
            v16 = &Buffer[v15];
            v17 = 260 - v15;
            if ( v15 != 260 )
            {
              v18 = 2147483646LL;
              v19 = (char *)((char *)L".tmp" - (char *)v16);
              do
              {
                if ( !v18 )
                  break;
                v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
                if ( !v20 )
                  break;
                *v16 = v20;
                --v18;
                ++v16;
                --v17;
              }
              while ( v17 );
            }
            v21 = v16 - 1;
            if ( v17 )
              v21 = v16;
            v6 = v17 == 0 ? 0x8007007A : 0;
            *v21 = 0;
          }
          v22 = v6 == 0;
          if ( v6 < 0 )
            goto LABEL_60;
          v23 = 260LL;
          v24 = Buffer;
          do
          {
            if ( !*v24 )
              break;
            ++v24;
            --v23;
          }
          while ( v23 );
          v6 = v23 == 0 ? 0x80070057 : 0;
          if ( v23 )
            v25 = 260 - v23;
          else
            v25 = 0LL;
          if ( v23 )
          {
            v26 = &Buffer[v25];
            v27 = 260 - v25;
            if ( v25 != 260 )
            {
              v28 = 2147483646LL;
              v29 = (char *)((char *)L".bmp" - (char *)v26);
              do
              {
                if ( !v28 )
                  break;
                v30 = *(WCHAR *)((char *)v26 + (_QWORD)v29);
                if ( !v30 )
                  break;
                *v26 = v30;
                --v28;
                ++v26;
                --v27;
              }
              while ( v27 );
            }
            v31 = v26 - 1;
            if ( v27 )
              v31 = v26;
            v6 = v27 == 0 ? 0x8007007A : 0;
            *v31 = 0;
          }
          v22 = v6 == 0;
          if ( v6 < 0 )
            goto LABEL_60;
          if ( !lstrcmpiW(a3, Buffer) )
            return 1;
          v6 = SHConvertImageToUserTile(a3, Buffer);
        }
        else
        {
          v32 = GetLastError();
          v6 = v32;
          if ( v32 > 0 )
            v6 = (unsigned __int16)v32 | 0x80070000;
        }
      }
      else
      {
        v6 = 0;
      }
      v22 = v6 == 0;
LABEL_60:
      if ( v22 )
      {
        memset_0(v42, 0, 0x208uLL);
        if ( !a3 )
          goto LABEL_76;
        if ( PathIsUNCW(a3) || (unsigned int)PathIsDefaultPictures(a3) )
        {
          v6 = StringCchCopyW((char *)v42, 260LL, (char *)a3);
        }
        else
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &ppv) < 0 )
            goto LABEL_72;
          v33 = ppv;
          v37 = 0LL;
          pv = 0LL;
          v40 = 1179817;
          v34 = *(__int64 (__fastcall **)(LPVOID, WCHAR *, int *, LPVOID *, LPVOID *))(*(_QWORD *)ppv + 72LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v37,
            0LL);
          v6 = v34(v33, a3, &v40, &v37, &pv);
          if ( v6 >= 0 )
            v6 = StringCchPrintfW(v42, 260LL, L"\\\\%s\\%s", v37, pv);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v37 )
            CoTaskMemFree(v37);
          if ( v6 < 0 )
LABEL_72:
            v6 = StringCchCopyW((char *)v42, 260LL, (char *)a3);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        if ( v6 >= 0 )
        {
LABEL_76:
          v35 = Buffer;
          if ( !a3 )
            v35 = 0LL;
          v6 = NetSetUserPicture((unsigned __int16 *)a1, v35, v42);
          if ( v6 >= 0 )
            _NotifyUserPictureChange(a1);
        }
        if ( a3 )
          DeleteFileW(Buffer);
      }
    }
  }
  return (unsigned int)v6;
}
