/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z @ 0x69ADB020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D (--0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z @ 0x69ADBCCA (-Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z.c)
 */

unsigned int __thiscall CFileSystemDriveProps::GetCapacity(PCWSTR *this, ULARGE_INTEGER *a2, ULARGE_INTEGER *a3)
{
  const unsigned __int16 *v4; // ecx
  void *v5; // eax
  unsigned int LastError; // esi
  void *v8; // [esp+0h] [ebp-54h]
  const char *v9; // [esp+4h] [ebp-50h]
  const char *v10; // [esp+8h] [ebp-4Ch]
  struct tagVARIANT v11; // [esp+10h] [ebp-44h] BYREF
  CFileSystemDriveProps *v12; // [esp+20h] [ebp-34h]
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [esp+24h] [ebp-30h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [esp+2Ch] [ebp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [esp+34h] [ebp-20h] BYREF
  IBindCtx *pbc; // [esp+3Ch] [ebp-18h] BYREF
  void *ppv[4]; // [esp+40h] [ebp-14h] BYREF
  int v18; // [esp+50h] [ebp-4h]
  void *retaddr; // [esp+58h] [ebp+4h]

  v12 = (CFileSystemDriveProps *)this;
  a2->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, (struct IBindCtx *)this);
  v18 = 0;
  v11.vt = 19;
  v11.lVal = 16;
  wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, v4, &v11);
  LOBYTE(v18) = 1;
  ppv[0] = 0;
  v5 = (void *)SHCreateItemFromParsingName(this[1], pbc, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  LastError = (unsigned int)v5;
  if ( (int)v5 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, ULARGE_INTEGER *))(*(_DWORD *)ppv[0] + 76))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 76),
           ppv[0],
           &PKEY_FreeSpace,
           a2) < 0
      || (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, ULARGE_INTEGER *))(*(_DWORD *)ppv[0] + 76))(
           *(_DWORD *)(*(_DWORD *)ppv[0] + 76),
           ppv[0],
           &PKEY_Capacity,
           a3) < 0 )
    {
      LastError = 0;
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      TotalNumberOfBytes.QuadPart = 0LL;
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      if ( GetDiskFreeSpaceExW(
             *((LPCWSTR *)v12 + 1),
             &FreeBytesAvailableToCaller,
             &TotalNumberOfBytes,
             &TotalNumberOfFreeBytes) )
      {
        *a3 = TotalNumberOfBytes;
        *a2 = FreeBytesAvailableToCaller;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
                      v8,
                      (unsigned int)v9,
                      v10);
      }
    }
    else
    {
      LastError = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp",
      v5,
      (unsigned int)v8,
      v9,
      (int)v10);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)ppv);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&pbc);
  return LastError;
}
