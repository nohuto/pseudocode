/*
 * XREFs of ?GetUpdateInformationFromBuffer@@YGJPBXIPAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x102853BB
 * Callers:
 *     ?GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore@@@Z @ 0x1028533D (-GetUpdateInformation@@YGJPAUIShellItem@@PAPAUHSTRING__@@1PAUSUpdateContext@@PAPAUIPropertyStore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x10285271 (-GetString@CPropVariant@@QBEPBGXZ.c)
 */

HRESULT __userpurge GetUpdateInformationFromBuffer@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6,
        struct SUpdateContext *a7,
        struct IPropertyStore **a8)
{
  HRESULT v8; // esi
  const WCHAR *v9; // eax
  const WCHAR *v10; // eax
  HSTRING v11; // eax
  HSTRING v12; // eax
  int v14; // [esp+30h] [ebp-48h] BYREF
  void *ppv; // [esp+34h] [ebp-44h] BYREF
  HSTRING v16; // [esp+38h] [ebp-40h] BYREF
  HSTRING newString; // [esp+3Ch] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+40h] [ebp-38h] BYREF
  int v19; // [esp+54h] [ebp-24h]
  int v20; // [esp+58h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+5Ch] [ebp-1Ch] BYREF

  v14 = a1;
  v19 = a2;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  newString = 0;
  v16 = 0;
  v20 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           v19,
           v14);
    if ( v8 >= 0 )
    {
      v14 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v14);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          pvar.vt = 0;
          if ( (*(int (__thiscall **)(_DWORD, int, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v14 + 12))(
                 *(_DWORD *)(*(_DWORD *)v14 + 12),
                 v14,
                 L"ContentId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.lVal )
          {
            v9 = CPropVariant::GetString((CPropVariant *)&pvar);
            Windows::Internal::StringReference::_ConstructorHelper(string, v9);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &newString);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
        if ( v8 >= 0 && a4 )
        {
          pvar.vt = 0;
          if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, PROPVARIANT *))(*(_DWORD *)v14 + 12))(
                 *(_DWORD *)(*(_DWORD *)v14 + 12),
                 v14,
                 L"AppId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.lVal )
          {
            v10 = CPropVariant::GetString((CPropVariant *)&pvar);
            Windows::Internal::StringReference::_ConstructorHelper(string, v10);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &v16);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          v11 = newString;
          newString = 0;
          *a3 = v11;
        }
        if ( a4 )
        {
          v12 = v16;
          v16 = 0;
          *a4 = v12;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  if ( v16 )
    WindowsDeleteString(v16);
  if ( newString )
    WindowsDeleteString(newString);
  return v8;
}
