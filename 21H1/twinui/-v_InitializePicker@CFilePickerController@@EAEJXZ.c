/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D869 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIFil.c)
 *     ?InitDComp@CFilePickerController@@AAEJXZ @ 0x103326CC (-InitDComp@CFilePickerController@@AAEJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AAEJXZ @ 0x103327BF (-InitEnterpriseId@CFilePickerController@@AAEJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IAEJXZ @ 0x103328A0 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IAEJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IAEJXZ @ 0x10332A38 (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IAEJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ @ 0x10332AB9 (-InitializeSaveExtensionVector@CFilePickerController@@IAEJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ @ 0x1033310E (-IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AAE_NXZ @ 0x10333222 (-IsPickerRestricted@CFilePickerController@@AAE_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AAEJPAPAG@Z @ 0x10339FDE (-_GetDefaultExtension@CFilePickerController@@AAEJPAPAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IAEJXZ @ 0x1033A18A (-_SetFileDialogOptions@CFilePickerController@@IAEJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YGJPAPAUIBackgroundActivator@@@Z @ 0x1033D16B (-CachedFileUpdateActivator_CreateInstance@@YGJPAPAUIBackgroundActivator@@@Z.c)
 */

int __thiscall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // ecx
  int DefaultExtension; // esi
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  int v7; // esi
  int v8; // eax
  int v9; // edx
  int v10; // eax
  unsigned __int16 *StringRawBuffer; // eax
  int v12; // esi
  PCWSTR v13; // eax
  int v14; // esi
  PCWSTR v15; // eax
  unsigned int v16; // ecx
  unsigned __int16 *v17; // ecx
  int v19; // esi
  PCWSTR v20; // eax
  struct IBackgroundActivator **v22; // [esp+0h] [ebp-58h]
  HSTRING string; // [esp+10h] [ebp-48h]
  int v24; // [esp+14h] [ebp-44h] BYREF
  unsigned __int16 *v25; // [esp+18h] [ebp-40h] BYREF
  int v26; // [esp+1Ch] [ebp-3Ch]
  int v27; // [esp+20h] [ebp-38h]
  void *ppv; // [esp+24h] [ebp-34h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v29; // [esp+28h] [ebp-30h] BYREF
  int v30; // [esp+54h] [ebp-4h]

  SHGetSetSettings(&v29, 2u, 0);
  *((_BYTE *)this + 133) = (unsigned __int8)(*(_BYTE *)&v29 & 2) >> 1;
  DefaultExtension = 0;
  *((_BYTE *)this + 628) = CFilePickerController::IsPickerRestricted(v2);
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 24)) )
  {
    DefaultExtension = (*(int (__thiscall **)(char *))(*((_DWORD *)this - 6) + 112))((char *)this - 24);
    if ( DefaultExtension < 0 )
      return DefaultExtension;
  }
  v4 = **((_DWORD **)this + 32);
  if ( !v4 )
  {
    v6 = (HRESULT)CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 24));
    goto LABEL_39;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 24));
    if ( DefaultExtension < 0 )
      return DefaultExtension;
    v24 = 0;
    v30 = 0;
    v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_DWORD *)this + 146, &v24);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 32);
      v9 = *(_DWORD *)(v8 + 56);
      if ( v9 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v24 + 108))(
               *(_DWORD *)(*(_DWORD *)v24 + 108),
               v24,
               v9);
      }
      else if ( !WindowsIsStringEmpty(*(HSTRING *)(v8 + 104)) )
      {
        v25 = 0;
        v26 = 0;
        v27 = 0;
        LOBYTE(v30) = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
        v10 = *((_DWORD *)this + 32);
        v26 = -1;
        v27 = -1;
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 104), 0);
        v7 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, wcslen(StringRawBuffer), (int)&v25, &v25);
        if ( v7 >= 0 )
        {
          v12 = *((_DWORD *)this + 146);
          v13 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_DWORD *)this + 32) + 104), 0);
          v7 = (*(int (__thiscall **)(_DWORD, int, PCWSTR))(*(_DWORD *)v12 + 60))(
                 *(_DWORD *)(*(_DWORD *)v12 + 60),
                 v12,
                 v13);
        }
        LOBYTE(v30) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 24));
      if ( v7 >= 0 )
      {
        ppv = 0;
        LOBYTE(v30) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, void *, _DWORD))(*(_DWORD *)v24 + 116))(
            *(_DWORD *)(*(_DWORD *)v24 + 116),
            v24,
            ppv,
            0);
        LOBYTE(v30) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      }
    }
    if ( WindowsIsStringEmpty(*(HSTRING *)(*((_DWORD *)this + 32) + 92)) )
    {
      v25 = 0;
      v26 = 0;
      v27 = 0;
      LOBYTE(v30) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
      v26 = -1;
      v27 = -1;
      DefaultExtension = CFilePickerController::_GetDefaultExtension((CFilePickerController *)((char *)this - 24), &v25);
      if ( DefaultExtension >= 0 && v25 )
      {
        v16 = v26;
        if ( v26 == -1 )
        {
          v17 = v25;
          ppv = v25 + 1;
          while ( *v17++ )
            ;
          v16 = ((char *)v17 - (_BYTE *)ppv) >> 1;
          v26 = v16;
        }
        if ( v16 > 1 && *v25 == 46 && v25[1] )
          DefaultExtension = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 146) + 88))(
                               *(_DWORD *)(**((_DWORD **)this + 146) + 88),
                               *((_DWORD *)this + 146),
                               v25 + 1);
      }
      LOBYTE(v30) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    }
    else
    {
      v14 = *((_DWORD *)this + 146);
      v15 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_DWORD *)this + 32) + 92), 0);
      DefaultExtension = (*(int (__thiscall **)(_DWORD, int, PCWSTR))(*(_DWORD *)v14 + 88))(
                           *(_DWORD *)(*(_DWORD *)v14 + 88),
                           v14,
                           v15);
    }
    v30 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    goto LABEL_40;
  }
  if ( v5 != 2 )
    return -2147418113;
  if ( *((_DWORD *)this + 146) )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 24));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 154);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance(v22);
    if ( DefaultExtension >= 0 )
    {
      v6 = IUnknown_SetSite(*((IUnknown **)this + 154), (IUnknown *)this - 6);
LABEL_39:
      DefaultExtension = v6;
LABEL_40:
      if ( DefaultExtension >= 0 )
      {
        if ( *((_DWORD *)this + 146) )
        {
          DefaultExtension = (int)CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 24));
          if ( DefaultExtension < 0 )
            return DefaultExtension;
          string = *(HSTRING *)(*((_DWORD *)this + 32) + 100);
          if ( !WindowsIsStringEmpty(string) )
          {
            v19 = *((_DWORD *)this + 146);
            v20 = WindowsGetStringRawBuffer(string, 0);
            DefaultExtension = (*(int (__thiscall **)(_DWORD, int, PCWSTR))(*(_DWORD *)v19 + 72))(
                                 *(_DWORD *)(*(_DWORD *)v19 + 72),
                                 v19,
                                 v20);
          }
        }
        if ( DefaultExtension >= 0 )
          return (int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 24));
      }
    }
  }
  return DefaultExtension;
}
