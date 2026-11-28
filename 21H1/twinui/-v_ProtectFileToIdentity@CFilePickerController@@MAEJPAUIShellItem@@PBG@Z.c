/*
 * XREFs of ?v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z @ 0x1033BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030639D (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z @ 0x10337E0F (-ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z.c)
 */

void *__thiscall CFilePickerController::v_ProtectFileToIdentity(IUnknown **this, struct IShellItem *a2, EdpHelpers *a3)
{
  void *Instance; // esi
  int v5; // edx
  int v6; // edx
  HWND v7; // ecx
  struct IShellItemArray *v9; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+8h] [ebp-20h]
  HWND phwnd; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppv[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_ShellItemArrayAsCollection,
                       0,
                       1u,
                       &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                       ppv);
  if ( (int)Instance >= 0 )
  {
    Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, struct IShellItem *))(*(_DWORD *)ppv[0] + 20))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                         ppv[0],
                         a2);
    if ( (int)Instance < 0 )
    {
      v5 = 724;
      goto LABEL_5;
    }
    v13 = 0;
    LOBYTE(v15) = 1;
    Instance = (void *)Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(ppv, &v13);
    if ( (int)Instance >= 0 )
    {
      Instance = (void *)IUnknown_GetWindow(this[152], &phwnd);
      if ( (int)Instance >= 0 )
      {
        Instance = EdpHelpers::ProtectFilesWithFileOperation(v13, a3, v7, v9, v10, v11);
        if ( (int)Instance >= 0 )
        {
          Instance = 0;
          goto LABEL_14;
        }
        v6 = 729;
      }
      else
      {
        v6 = 728;
      }
    }
    else
    {
      v6 = 726;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      Instance,
      (unsigned int)v9,
      (const char *)v10,
      v11);
LABEL_14:
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    goto LABEL_15;
  }
  v5 = 723;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    Instance,
    (unsigned int)v9,
    (const char *)v10,
    v11);
LABEL_15:
  v15 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  return Instance;
}
