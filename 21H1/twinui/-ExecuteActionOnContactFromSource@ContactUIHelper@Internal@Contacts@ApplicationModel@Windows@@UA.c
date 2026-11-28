/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x10218B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x1021967B (-SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUICont.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        int a1,
        int a2,
        int a3,
        Windows::ApplicationModel::Contacts::Internal *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int Instance; // esi
  HSTRING v10; // ecx
  HSTRING *v12; // [esp+24h] [ebp-40h]
  HSTRING v13; // [esp+24h] [ebp-40h]
  HSTRING *v14; // [esp+28h] [ebp-3Ch]
  HSTRING v15; // [esp+28h] [ebp-3Ch]
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v16; // [esp+2Ch] [ebp-38h]
  int v17; // [esp+34h] [ebp-30h] BYREF
  int v18; // [esp+38h] [ebp-2Ch] BYREF
  _DWORD **v19; // [esp+3Ch] [ebp-28h] BYREF
  HSTRING string; // [esp+40h] [ebp-24h]
  Windows::ApplicationModel::Contacts::Internal *v21; // [esp+44h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-1Ch] BYREF
  int v23; // [esp+5Ch] [ebp-8h]

  v19 = 0;
  v21 = a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)a2 + 24))(
               *(_DWORD *)(*(_DWORD *)a2 + 24),
               a2,
               0,
               &v19);
  if ( Instance >= 0 )
  {
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    Instance = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v19)(
                 **v19,
                 v19,
                 &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                 &v18);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0);
      string = 0;
      Instance = SplitActionAndServiceId(v10, v12, v14);
      if ( Instance >= 0 )
      {
        v17 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v21,
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)&v17,
                     v13,
                     v15,
                     v16);
        if ( Instance >= 0 )
        {
          v23 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = (*(int (__thiscall **)(_DWORD, int, int, int, int, int, int, int))(*(_DWORD *)v17 + 40))(
                       *(_DWORD *)(*(_DWORD *)v17 + 40),
                       v17,
                       a5,
                       a6,
                       a7,
                       a8,
                       a9,
                       v23);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      }
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return Instance;
}
