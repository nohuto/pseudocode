/*
 * XREFs of ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAPAG@Z @ 0x10266080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIFeedbackBroker@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIFeedbackBroker@Feedback@Internal@1@@Z @ 0x10265843 (--$ActivateInstance@UIFeedbackBroker@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRI.c)
 */

int __stdcall PublicShellFeedbackBroker::GetAumidFromAppListEntry(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  int v3; // esi
  int v4; // edx
  int v5; // esi
  int v6; // edi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned __int16 *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-54h]
  const char *v11; // [esp+4h] [ebp-50h]
  int v12; // [esp+8h] [ebp-4Ch]
  unsigned __int16 *v13; // [esp+10h] [ebp-44h] BYREF
  int v14; // [esp+14h] [ebp-40h]
  int v15; // [esp+18h] [ebp-3Ch]
  CFileExtensionVector *v16; // [esp+1Ch] [ebp-38h] BYREF
  CHostExperienceManager *v17; // [esp+20h] [ebp-34h] BYREF
  int v18; // [esp+24h] [ebp-30h] BYREF
  HSTRING string; // [esp+28h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-28h] BYREF
  int v21; // [esp+40h] [ebp-14h]
  int v22; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v16 = (CFileExtensionVector *)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v16);
  v22 = 4;
  v17 = 0;
  v18 = 0;
  string = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      *a3 = 0;
      v21 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Feedback.FeedbackBroker",
        0x29u,
        0x28u);
      LOBYTE(v22) = 5;
      v5 = v21;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IFeedbackBroker>(&v18, v5, (int)a3);
      LOBYTE(v22) = 4;
      v21 = 0;
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CHostExperienceManager **))a2->QueryInterface)(
               a2->QueryInterface,
               a2,
               &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               &v17);
        if ( v3 >= 0 )
        {
          v6 = v18;
          WindowsDeleteString(string);
          string = 0;
          v3 = (*(int (__thiscall **)(_DWORD, int, CHostExperienceManager *, HSTRING *))(*(_DWORD *)v6 + 24))(
                 *(_DWORD *)(*(_DWORD *)v6 + 24),
                 v6,
                 v17,
                 &string);
          if ( v3 >= 0 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &v13,
                   StringRawBuffer,
                   0xFFFFFFFF);
            if ( v3 >= 0 )
            {
              v8 = v13;
              v13 = 0;
              v3 = 0;
              v15 = 0;
              v14 = 0;
              *a3 = v8;
              goto LABEL_15;
            }
            v4 = 226;
          }
          else
          {
            v4 = 224;
          }
        }
        else
        {
          v4 = 223;
        }
      }
      else
      {
        v4 = 221;
      }
    }
    else
    {
      v3 = -2147024809;
      v4 = 216;
    }
  }
  else
  {
    v3 = -2147024809;
    v4 = 215;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (void *)v3,
    v10,
    v11,
    v12);
LABEL_15:
  LOBYTE(v22) = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  LOBYTE(v22) = 2;
  WindowsDeleteString(string);
  string = 0;
  LOBYTE(v22) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  LOBYTE(v22) = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
  v22 = -1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v16);
  return v3;
}
