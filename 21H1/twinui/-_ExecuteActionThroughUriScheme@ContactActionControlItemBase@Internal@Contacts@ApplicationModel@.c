/*
 * XREFs of ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222C59
 * Callers:
 *     ?ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220E50 (-ExecuteAction@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activ.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_477adfce6426f1e97986d982739bf91d___ @ 0x1021F636 (Windows--Internal--ComTaskPool--QueueTask__lambda_477adfce6426f1e97986d982739bf91d___.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d__0 @ 0x1021F6F4 (_lambda_477adfce6426f1e97986d982739bf91d_--_lambda_477adfce6426f1e97986d982739bf91d__0.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x10222062 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        _DWORD *this,
        wchar_t *String1,
        int a3,
        int a4,
        int a5,
        int a6,
        HSTRING string,
        int a8)
{
  int v9; // eax
  PCWSTR StringRawBuffer; // eax
  int v11; // edi
  unsigned __int16 *v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // ecx
  HSTRING v17; // [esp-8h] [ebp-80h]
  bool v18; // [esp+13h] [ebp-65h] BYREF
  _DWORD *v19; // [esp+14h] [ebp-64h] BYREF
  int v20; // [esp+18h] [ebp-60h] BYREF
  int v21; // [esp+1Ch] [ebp-5Ch] BYREF
  int v22[3]; // [esp+20h] [ebp-58h] BYREF
  char v23; // [esp+2Ch] [ebp-4Ch]
  int v24[3]; // [esp+30h] [ebp-48h] BYREF
  char v25; // [esp+3Ch] [ebp-3Ch]
  int v26; // [esp+40h] [ebp-38h] BYREF
  _BYTE v27[32]; // [esp+48h] [ebp-30h] BYREF
  _BYTE v28[16]; // [esp+68h] [ebp-10h] BYREF

  v21 = 2;
  v20 = a4;
  v19 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
  memset(v24, 0, sizeof(v24));
  v25 = 0;
  v9 = __wcsicmp(String1, L"mailto:%1");
  v17 = (HSTRING)this[15];
  v18 = v9 == 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v17, 0);
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (int)v24,
          String1,
          StringRawBuffer);
  if ( v11 >= 0 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v22,
            v12,
            0xFFFFFFFF);
    if ( v11 >= 0 )
    {
      v13 = lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d__0(
              (int)&v26,
              &v19,
              &v18,
              v24,
              &v21,
              &v20,
              &a8,
              &a6,
              v22);
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_477adfce6426f1e97986d982739bf91d___(v14, v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
      v15 = v26;
      if ( v26 )
      {
        v26 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v24);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*this + 8))(*(_DWORD *)(*this + 8), this);
  return v11;
}
