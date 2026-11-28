/*
 * XREFs of ?v_GetViewWindow@CFilePickerController@@MAEJPAPAUHWND__@@@Z @ 0x1033B1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void *__thiscall CFilePickerController::v_GetViewWindow(CFilePickerController *this, HWND *phwnd)
{
  void *v2; // eax
  void *Window; // esi
  int v4; // edi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = 0;
  *phwnd = 0;
  v12 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 146, &v10);
  Window = v2;
  if ( (int)v2 >= 0 )
  {
    punk[0] = 0;
    LOBYTE(v12) = 1;
    v4 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
    Window = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, IUnknown **))(*(_DWORD *)v4 + 100))(
                       *(_DWORD *)(*(_DWORD *)v4 + 100),
                       v4,
                       &_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                       punk);
    if ( (int)Window >= 0 )
    {
      Window = (void *)IUnknown_GetWindow(punk[0], phwnd);
      if ( (int)Window >= 0 )
      {
        Window = 0;
        goto LABEL_9;
      }
      v5 = 491;
    }
    else
    {
      v5 = 490;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      Window,
      v7,
      v8,
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    487,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v2,
    v7,
    v8,
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return Window;
}
