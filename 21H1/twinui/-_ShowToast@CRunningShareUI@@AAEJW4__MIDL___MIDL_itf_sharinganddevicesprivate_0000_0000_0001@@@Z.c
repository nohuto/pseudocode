/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827
 * Callers:
 *     _lambda_6742ee1be39091a8be62ae418c38bca5_::_lambda_invoker_stdcall_ @ 0x1036B4D0 (_lambda_6742ee1be39091a8be62ae418c38bca5_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z @ 0x102FC8A1 (-GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z.c)
 *     ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6 (-GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z.c)
 *     ?Reset@ErrorToastInfo@@QAEXXZ @ 0x1036B763 (-Reset@ErrorToastInfo@@QAEXXZ.c)
 */

int __thiscall CRunningShareUI::_ShowToast(void *this, int a2)
{
  int SystemToastPrompt; // ebx
  CSystemToastPrompt *v3; // esi
  char *v4; // esi
  ErrorToastInfo *v5; // eax
  int v6; // ecx
  int v7; // eax
  ErrorToastInfo *v8; // esi
  int v9; // eax
  CSystemToastPrompt *v10; // esi
  LPVOID v11; // esi
  _DWORD *v12; // edi
  HWND DesktopWindow; // eax
  PCWSTR sourceString[3]; // [esp+Ch] [ebp-6Ch] BYREF
  int v16; // [esp+18h] [ebp-60h] BYREF
  int v17; // [esp+1Ch] [ebp-5Ch] BYREF
  CSystemToastPrompt *v18; // [esp+20h] [ebp-58h] BYREF
  ErrorToastInfo *v19; // [esp+24h] [ebp-54h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-50h] BYREF
  HSTRING string; // [esp+2Ch] [ebp-4Ch] BYREF
  int v22; // [esp+34h] [ebp-44h]
  int v23; // [esp+38h] [ebp-40h]
  int v24; // [esp+3Ch] [ebp-3Ch]
  int v25; // [esp+40h] [ebp-38h]
  HSTRING v26; // [esp+44h] [ebp-34h] BYREF
  char v27[4]; // [esp+50h] [ebp-28h] BYREF
  int v28; // [esp+54h] [ebp-24h]
  int v29; // [esp+58h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+5Ch] [ebp-1Ch] BYREF
  int v31; // [esp+70h] [ebp-8h]

  ppv = this;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  SystemToastPrompt = GetSystemToastPrompt(&v18);
  if ( SystemToastPrompt >= 0 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v3 = v18;
    SystemToastPrompt = (*(int (__thiscall **)(_DWORD, CSystemToastPrompt *, int, int *))(*(_DWORD *)v18 + 24))(
                          *(_DWORD *)(*(_DWORD *)v18 + 24),
                          v18,
                          5,
                          &v17);
    if ( SystemToastPrompt < 0 )
    {
LABEL_37:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      goto LABEL_38;
    }
    memset(sourceString, 0, sizeof(sourceString));
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (int)sourceString,
                          (HMODULE)&_ImageBase,
                          0x254Au);
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString[0]);
      SystemToastPrompt = (*(int (__thiscall **)(_DWORD, CSystemToastPrompt *, int, int, HSTRING))(*(_DWORD *)v3 + 28))(
                            *(_DWORD *)(*(_DWORD *)v3 + 28),
                            v3,
                            v17,
                            1,
                            string);
    }
    v4 = (char *)ppv;
    AcquireSRWLockExclusive((PSRWLOCK)ppv + 7);
    v5 = (ErrorToastInfo *)&v4[(a2 != 1 ? 0x50 : 0) + 32];
    v19 = v5;
    v22 = *((_DWORD *)v5 + 10);
    v23 = *((_DWORD *)v5 + 11);
    v24 = *((_DWORD *)v5 + 12);
    v25 = *((_DWORD *)v5 + 13);
    if ( SystemToastPrompt < 0 )
    {
      v10 = v18;
LABEL_25:
      ErrorToastInfo::Reset(v5);
      if ( ppv != (LPVOID)-28 )
        ReleaseSRWLockExclusive((PSRWLOCK)ppv + 7);
      if ( SystemToastPrompt >= 0 )
      {
        v31 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = (*(int (__thiscall **)(_DWORD, CSystemToastPrompt *, int, int, int *))(*(_DWORD *)v10 + 16))(
                              *(_DWORD *)(*(_DWORD *)v10 + 16),
                              v10,
                              v17,
                              v31,
                              &v16);
        if ( SystemToastPrompt >= 0 && !v16 )
        {
          ppv = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)v19 + 4,
                                0,
                                4u,
                                &_GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                &ppv);
          if ( SystemToastPrompt >= 0 )
          {
            v19 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
            SystemToastPrompt = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, ErrorToastInfo **))ppv)(
                                  **(_DWORD **)ppv,
                                  ppv,
                                  &_GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
                                  &v19);
            if ( SystemToastPrompt >= 0 )
            {
              SystemToastPrompt = (*(int (__thiscall **)(_DWORD, ErrorToastInfo *, int, int, int, int, int))(*(_DWORD *)v19 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v19 + 12),
                                    v19,
                                    1,
                                    v22,
                                    v23,
                                    v24,
                                    v25);
              if ( SystemToastPrompt >= 0 )
              {
                v11 = ppv;
                v12 = *(_DWORD **)ppv;
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = ((int (__thiscall *)(_DWORD, LPVOID, _DWORD, HWND))v12[3])(
                                      v12[3],
                                      v11,
                                      0,
                                      DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)sourceString);
      goto LABEL_37;
    }
    v6 = *(_DWORD *)v5;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
    v31 = 0;
    if ( a2 == 1 )
    {
      if ( v6 != 3 )
      {
        *(_DWORD *)v27 = 0;
        v28 = 0;
        v29 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
        v8 = v19;
        v28 = -1;
        v29 = -1;
        SystemToastPrompt = GenerateAppNameFromAppId(*((const WCHAR **)v19 + 4), 0, v27);
        if ( SystemToastPrompt >= 0 )
        {
          if ( *(_DWORD *)v8 == 2 )
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   (int)&hstringHeader.Reserved.Reserved2[12],
                   (HMODULE)&_ImageBase,
                   0x254Cu,
                   *(_DWORD *)v27);
          else
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   (int)&hstringHeader.Reserved.Reserved2[12],
                   (HMODULE)&_ImageBase,
                   0x254Bu,
                   *((_DWORD *)v8 + 7),
                   *(_DWORD *)v27);
          SystemToastPrompt = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
        goto LABEL_20;
      }
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)&hstringHeader.Reserved.Reserved2[12],
             (HMODULE)&_ImageBase,
             0x254Du);
    }
    else if ( v6 == 3 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)&hstringHeader.Reserved.Reserved2[12],
             (HMODULE)&_ImageBase,
             0x254Fu);
    }
    else
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)&hstringHeader.Reserved.Reserved2[12],
             (HMODULE)&_ImageBase,
             0x254Eu,
             *((_DWORD *)v5 + 7));
    }
    SystemToastPrompt = v7;
LABEL_20:
    if ( SystemToastPrompt < 0 )
    {
      v10 = v18;
    }
    else
    {
      Windows::Internal::StringReference::_ConstructorHelper(&v26, *(PCWSTR *)&hstringHeader.Reserved.Reserved2[12]);
      v10 = v18;
      SystemToastPrompt = (*(int (__thiscall **)(_DWORD, CSystemToastPrompt *, int, int, HSTRING))(*(_DWORD *)v18 + 28))(
                            *(_DWORD *)(*(_DWORD *)v18 + 28),
                            v18,
                            v17,
                            2,
                            v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
    v5 = v19;
    goto LABEL_25;
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  return SystemToastPrompt;
}
