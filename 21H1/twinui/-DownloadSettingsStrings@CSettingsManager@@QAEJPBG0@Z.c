/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z @ 0x1021253B
 * Callers:
 *     _lambda_9a064e6a20269ddb3defd3fe953ae90a_::operator() @ 0x101F6430 (_lambda_9a064e6a20269ddb3defd3fe953ae90a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QAEJPAUIXmlReader@@PBG1@Z @ 0x10213007 (-SaveSettingsStrings@CSettingsManager@@QAEJPAUIXmlReader@@PBG1@Z.c)
 */

int __thiscall CSettingsManager::DownloadSettingsStrings(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // edi
  char v5; // bh
  char v6; // bl
  int v7; // eax
  CSettingsManager *v8; // ecx
  CSettingsManager *v9; // ecx
  CSettingsManager *v10; // ecx
  const unsigned __int16 *v12[3]; // [esp+Ch] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-18h] BYREF
  int v14; // [esp+1Ch] [ebp-14h] BYREF
  struct IStream *v15; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+28h] [ebp-8h] BYREF
  void *ppvObject; // [esp+2Ch] [ebp-4h] BYREF

  v15 = 0;
  memset(v12, 0, sizeof(v12));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)v12,
         (int)L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v4 < 0 )
    goto LABEL_32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v4 = CConnectedSearchTransport::_HttpRequest(this[3], 7, (const WCHAR *)L"GET", v12[0], 0, 0, 0, &v15);
  if ( v4 < 0 )
    goto LABEL_32;
  ppvObject = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvObject);
  v4 = CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
  if ( v4 < 0 )
    goto LABEL_31;
  v4 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)ppvObject + 12))(
         *(_DWORD *)(*(_DWORD *)ppvObject + 12),
         ppvObject,
         v15);
  if ( v4 < 0 )
    goto LABEL_31;
  v5 = 0;
  v6 = 0;
  while ( !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 100))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 100),
             ppvObject) )
  {
    v14 = 0;
    lpString1 = 0;
    v13 = 0;
    v16 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvObject + 24))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 24),
           ppvObject,
           &v14);
    v4 = v7;
    if ( v7 == 1 )
    {
      v4 = 0;
      break;
    }
    if ( v7 < 0 )
      break;
    v4 = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *, int *))(*(_DWORD *)ppvObject + 56))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 56),
           ppvObject,
           &lpString1,
           &v13);
    if ( v4 < 0 )
      break;
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvObject + 96))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 96),
           ppvObject,
           &v16);
    if ( v4 < 0 )
      break;
    if ( v14 == 1 )
    {
      if ( !v16 )
        goto LABEL_22;
      if ( v16 == 1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
        {
          v4 = CSettingsManager::SaveSettingsStrings(v8, (struct IXmlReader *)ppvObject, 0, L"ConnectedSearchTOUUrl");
        }
        else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
        {
          v4 = CSettingsManager::SaveSettingsStrings(
                 v9,
                 (struct IXmlReader *)ppvObject,
                 L"ConnectedSearchImpressumTitle",
                 L"ConnectedSearchImpressumUrl");
          v5 = 1;
        }
        else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
        {
          v4 = CSettingsManager::SaveSettingsStrings(v10, (struct IXmlReader *)ppvObject, L"ConnectedSearchICPTitle", 0);
          v6 = 1;
        }
      }
    }
    else if ( v14 == 15 && v16 == 1 )
    {
LABEL_22:
      if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
        v4 = -2147467259;
    }
    if ( v4 < 0 )
      break;
  }
  if ( !v5 )
  {
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumTitle");
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumUrl");
  }
  if ( !v6 )
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchICPTitle");
LABEL_31:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvObject);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v4;
}
