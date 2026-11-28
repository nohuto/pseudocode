/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x103EA345
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x103EA299 (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E301F (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 */

int __userpurge GetFileUriStringFromAppDataUri@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        struct IUri *a4,
        unsigned __int16 **a5)
{
  int PackageInfoFromPackageFullName; // esi
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v9; // sf
  HANDLE v10; // ecx
  void *v11; // ecx
  unsigned int v13; // [esp+0h] [ebp-2Ch]
  unsigned int *v14; // [esp+4h] [ebp-28h]
  struct PACKAGE_INFO **v15; // [esp+8h] [ebp-24h]
  UINT32 v16; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  HANDLE TokenHandle; // [esp+18h] [ebp-14h] BYREF
  int v19[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-4h]

  pv = 0;
  PackageInfoFromPackageFullName = (int)CallerIdentity::GetPackageInfoFromPackageFullName(
                                          0x30u,
                                          a2,
                                          &v16,
                                          (CallerIdentity *)&pv,
                                          v13,
                                          v14,
                                          v15);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    TokenHandle = 0;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v19[0] = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         a1,
                                         pv,
                                         v16,
                                         AppDataUriCallbackViaStateAPIset,
                                         TokenHandle,
                                         v19);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v19[0] + 28))(
                                           *(_DWORD *)(*(_DWORD *)v19[0] + 28),
                                           v19[0],
                                           a3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
    }
    else
    {
      LastError = GetLastError();
      PackageInfoFromPackageFullName = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        PackageInfoFromPackageFullName = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        PackageInfoFromPackageFullName = -2147467259;
    }
    v20 = 0;
    v10 = TokenHandle;
    TokenHandle = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v10) )
      CloseHandle(v11);
    v20 = -1;
  }
  CoTaskMemFree(pv);
  return PackageInfoFromPackageFullName;
}
