/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x69A6E463
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x69A6E3AA (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 */

int __userpurge GetFileUriStringFromAppDataUri@<eax>(
        int a1@<edx>,
        const unsigned __int16 *a2,
        struct IUri *a3,
        unsigned __int16 **a4)
{
  signed int PackageInfoFromPackageFullName; // esi
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v8; // sf
  HANDLE v9; // ecx
  void *v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-34h]
  unsigned int *v13; // [esp+4h] [ebp-30h]
  struct PACKAGE_INFO **v14; // [esp+8h] [ebp-2Ch]
  int v15; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  HANDLE TokenHandle; // [esp+1Ch] [ebp-18h] BYREF
  void *v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  pv = 0;
  v19 = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     (CallerIdentity *)&v15,
                                     (const unsigned __int16 *)&pv,
                                     v12,
                                     v13,
                                     v14);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    TokenHandle = 0;
    LOBYTE(v19) = 1;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v18[0] = 0;
      LOBYTE(v19) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         a1,
                                         pv,
                                         v15,
                                         AppDataUriCallbackViaStateAPIset,
                                         TokenHandle,
                                         v18);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v18[0] + 28))(
                                           *(_DWORD *)(*(_DWORD *)v18[0] + 28),
                                           v18[0],
                                           a2);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
    }
    else
    {
      LastError = GetLastError();
      PackageInfoFromPackageFullName = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        PackageInfoFromPackageFullName = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        PackageInfoFromPackageFullName = -2147467259;
    }
    LOBYTE(v19) = 3;
    v9 = TokenHandle;
    TokenHandle = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v9) )
      CloseHandle(v10);
  }
  v19 = 4;
  CoTaskMemFree(pv);
  return PackageInfoFromPackageFullName;
}
