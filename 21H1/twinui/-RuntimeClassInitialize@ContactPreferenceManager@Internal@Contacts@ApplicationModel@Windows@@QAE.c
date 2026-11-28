/*
 * XREFs of ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContactsListManager@2345@PAUHKEY__@@PAUHSTRING__@@@Z @ 0x103FE687
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PAVContactsListManager@2345@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAVContactsListManager@4567@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Z @ 0x103FE12B (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRING__@@@Z @ 0x103FE638 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRIN.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a2,
        HKEY hKey,
        HSTRING a4)
{
  int StringHash; // eax
  int v6; // edx
  int result; // eax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  HANDLE v10; // eax
  bool v11; // sf
  HANDLE CurrentProcess; // [esp-14h] [ebp-1Ch]

  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 6, (int)a2);
  StringHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(a4);
  *((_DWORD *)this + 8) = StringHash;
  *((_DWORD *)this + 9) = v6;
  result = StringCchPrintfW((unsigned __int16 *)this + 20, 0x11u, L"%016I64X", StringHash, v6);
  if ( result >= 0 )
  {
    v8 = RegOpenKeyExW(hKey, (LPCWSTR)this + 20, 0, 0xF003Fu, (PHKEY)this + 5);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    result = v9 != -2147024894 ? v9 : 0;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v10 = GetCurrentProcess();
      if ( DuplicateHandle(v10, hKey, CurrentProcess, (LPHANDLE)this + 4, 0, 0, 2u) )
      {
        return 0;
      }
      else
      {
        result = GetLastError();
        v11 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v11 = result < 0;
        }
        if ( !v11 )
          return -2147467259;
      }
    }
  }
  return result;
}
