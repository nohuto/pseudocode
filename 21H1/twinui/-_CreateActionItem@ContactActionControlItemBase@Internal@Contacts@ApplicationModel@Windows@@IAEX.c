/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$As@UIContactInternal2@@@?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIContactInternal2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1021E734 (--$As@UIContactInternal2@@@-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z @ 0x10220C52 (-CreateShellItemWithActionInformation@@YGJPAUIShellItem@@PBG111PAPAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10221E23 (-HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAE_NPBG@Z @ 0x10222E01 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 */

void __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  Microsoft::WRL::AgileRef *v3; // ebx
  const unsigned __int16 *StringRawBuffer; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  int v9; // esi
  const WCHAR *v10; // ecx
  char v11; // al
  PCWSTR v12; // eax
  HSTRING v13; // eax
  void *v14; // esi
  const unsigned __int16 *v15; // eax
  enum AgileReferenceOptions v16; // ecx
  struct IShellItem *v17; // [esp-10h] [ebp-4Ch]
  const unsigned __int16 *v18; // [esp-Ch] [ebp-48h]
  HSTRING v19; // [esp-8h] [ebp-44h]
  const unsigned __int16 *v20; // [esp-8h] [ebp-44h]
  struct IShellItem *v21; // [esp+0h] [ebp-3Ch]
  struct IShellItem **v22; // [esp+4h] [ebp-38h]
  unsigned __int16 *v23[3]; // [esp+Ch] [ebp-30h] BYREF
  const WCHAR *v24; // [esp+18h] [ebp-24h]
  UINT32 length; // [esp+1Ch] [ebp-20h] BYREF
  HSTRING v26; // [esp+20h] [ebp-1Ch] BYREF
  int v27; // [esp+24h] [ebp-18h] BYREF
  int v28; // [esp+28h] [ebp-14h] BYREF
  HSTRING string; // [esp+2Ch] [ebp-10h] BYREF
  struct IUnknown *v30; // [esp+30h] [ebp-Ch] BYREF
  void *v31; // [esp+34h] [ebp-8h] BYREF
  char v32; // [esp+3Bh] [ebp-1h]

  v3 = (Microsoft::WRL::AgileRef *)(this + 9);
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      v31 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
      if ( *(_DWORD *)v3 )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(v3, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v31);
        v7 = 0;
      }
      else
      {
        v7 = 0;
        v6 = -2147024809;
        v31 = 0;
      }
      if ( v6 >= 0 )
      {
        v27 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        if ( HiddenProperties_GetPropStoreFromItem(v8, (IUnknown *)v31, v8, &v27) < 0 )
        {
          v28 = 0;
          if ( Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>::As<IContactInternal2>(
                 this + 8,
                 &v28) >= 0 )
          {
            v9 = v28;
            WindowsDeleteString(0);
            string = 0;
            if ( (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v9 + 36))(
                   *(_DWORD *)(*(_DWORD *)v9 + 36),
                   v9,
                   &string) >= 0 )
            {
              v10 = WindowsGetStringRawBuffer(this[12], &length);
              v11 = 0;
              v24 = v10;
              do
              {
                if ( v11 )
                  break;
                if ( CompareStringOrdinal(v10, length, (LPCWCH)(&off_10024C78)[v7], -1, 1) == 2 )
                {
                  v32 = 1;
                  v19 = this[14];
                  memset(v23, 0, sizeof(v23));
                  v12 = WindowsGetStringRawBuffer(v19, 0);
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (int)v23,
                         (HMODULE)&_ImageBase,
                         dword_10024C80[v7],
                         v12) >= 0 )
                  {
                    v30 = 0;
                    v26 = 0;
                    if ( (unsigned __int8)Microsoft::WRL::Wrappers::operator!=(this + 13, &v26) )
                      v13 = this[13];
                    else
                      v13 = this[12];
                    v26 = v13;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
                    v14 = v31;
                    v20 = v23[0];
                    v18 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                    v17 = (struct IShellItem *)WindowsGetStringRawBuffer(a2, 0);
                    v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0);
                    if ( CreateShellItemWithActionInformation(
                           v15,
                           (int)v14,
                           v17,
                           v18,
                           v20,
                           (const unsigned __int16 *)&v30,
                           (const unsigned __int16 *)v21,
                           v22) >= 0 )
                    {
                      StoreItemInHistory(v21);
                      AgileGitPtr::Initialize(
                        (AgileGitPtr *)(this + 9),
                        v16,
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        v30);
                    }
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
                  v11 = v32;
                }
                else
                {
                  v11 = 0;
                }
                v10 = v24;
                v7 += 3;
              }
              while ( v7 < 18 );
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    }
  }
}
