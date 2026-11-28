/*
 * XREFs of ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AAE_NPAUIPrivilegedForegroundOperations@@PAUHWND__@@@Z @ 0x102CF2C6
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIP.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0D15 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForeg.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bool __thiscall ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
        ShellExperienceHelpers::ModalWindowHelper *this,
        struct IPrivilegedForegroundOperations *a2,
        HWND hWnd)
{
  LPVOID v3; // edi
  bool v4; // bl
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  int v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  ppv = 0;
  v8 = 1;
  v7[0] = 0;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, struct IPrivilegedForegroundOperations *))(*(_DWORD *)a2 + 12))(
      *(_DWORD *)(*(_DWORD *)a2 + 12),
      a2);
LABEL_6:
    v4 = SetForegroundWindow(hWnd);
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( CoCreateInstance(
         &_GUID_59614133_bfb4_4906_90af_c44f15167f1a,
         0,
         0x404u,
         &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv) < 0 )
    goto LABEL_6;
  v3 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  if ( (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 48))(
         *(_DWORD *)(*(_DWORD *)v3 + 48),
         v3,
         &IID_IDialogWindowBroker,
         &_GUID_163e219f_16d9_4706_8b04_9f2852e153a6,
         v7) < 0 )
    goto LABEL_6;
  v4 = (*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v7[0] + 24))(
         *(_DWORD *)(*(_DWORD *)v7[0] + 24),
         v7[0],
         hWnd) >= 0;
LABEL_7:
  LOBYTE(v8) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
