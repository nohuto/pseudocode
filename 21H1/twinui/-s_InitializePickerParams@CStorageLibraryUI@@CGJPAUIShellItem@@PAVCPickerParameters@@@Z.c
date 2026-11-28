/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@123@ABU_GUID@@PAPAX@Z @ 0x103AEBF7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V-$CValidatingVec.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YGJPAPAVCFileExtensionVector@@$$QAW4EXTENSIONFORMATOPTIONS@@$$QAH22@Z @ 0x103AF475 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?Append@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAUHSTRING__@@@Z @ 0x103B0450 (-Append@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103B2590 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V-$CVa_ea_103B2590.c)
 */

int __fastcall CStorageLibraryUI::s_InitializePickerParams(_DWORD **a1, GUID *a2)
{
  const unsigned __int16 *v3; // ecx
  int v4; // edi
  int *v5; // eax
  _DWORD *v6; // esi
  HSTRING v7; // esi
  HRESULT v8; // eax
  GUID *v9; // eax
  volatile signed __int32 *v11; // [esp-4h] [ebp-54h]
  int v12; // [esp+10h] [ebp-40h] BYREF
  int v13; // [esp+14h] [ebp-3Ch] BYREF
  int v14; // [esp+18h] [ebp-38h] BYREF
  char v15[4]; // [esp+1Ch] [ebp-34h] BYREF
  int v16; // [esp+20h] [ebp-30h]
  int v17; // [esp+24h] [ebp-2Ch]
  GUID *v18; // [esp+28h] [ebp-28h]
  HSTRING string; // [esp+2Ch] [ebp-24h] BYREF
  volatile signed __int32 *v20; // [esp+30h] [ebp-20h] BYREF
  HSTRING v21; // [esp+34h] [ebp-1Ch] BYREF
  unsigned __int16 *v22[3]; // [esp+40h] [ebp-10h] BYREF

  string = (HSTRING)1154;
  v18 = a2;
  v14 = 1153;
  v13 = 1152;
  a2[1] = FOLDERID_Desktop;
  v20 = 0;
  v12 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
         &v20,
         &v12,
         &v13,
         &v14,
         &string);
  if ( v4 >= 0 )
  {
    v5 = (int *)Windows::Internal::StringReference::StringReference(&v21, (const unsigned __int16 (*)[2])v3);
    v4 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
           v20,
           *v5);
    if ( v4 >= 0 )
    {
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>>(
             (int)v20,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &v18[2].Data1);
      if ( v4 >= 0 )
      {
        *(_DWORD *)v15 = 0;
        v16 = 0;
        v17 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
        v6 = *a1;
        v16 = -1;
        v17 = -1;
        v4 = ((int (__thiscall *)(_DWORD, _DWORD **, int, char *))v6[5])(v6[5], a1, -2146959359, v15);
        if ( v4 >= 0 )
        {
          v7 = 0;
          memset(v22, 0, sizeof(v22));
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)v22,
                 (HMODULE)&_ImageBase,
                 0x3E5u,
                 *(_DWORD *)v15);
          if ( v4 >= 0 )
          {
            string = 0;
            if ( v22[0] )
            {
              v8 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)v22[0]);
              v7 = string;
              v4 = v8;
            }
            else
            {
              v4 = -2147467261;
            }
            if ( v4 >= 0 )
            {
              v9 = v18;
              *(_DWORD *)&v18[6].Data2 = v7;
              v7 = 0;
              v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, unsigned __int8 *))**a1)(
                     **a1,
                     a1,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v9[3].Data4[4]);
            }
            if ( v7 )
              WindowsDeleteString(v7);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
      }
    }
  }
  if ( v20 )
  {
    v11 = v20;
    v20 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Release((int)v11);
  }
  return v4;
}
