/*
 * XREFs of ?v_PrepareForModal@CFilePickerController@@MAEJXZ @ 0x1033BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B (-_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IAEJXZ @ 0x10327C32 (-_InitializePLMNotificationComponents@CPickerController@@IAEJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ @ 0x1033310E (-IsFileUpdaterWithoutUI@CFilePickerController@@AAE_NXZ.c)
 */

void *__thiscall CFilePickerController::v_PrepareForModal(CFilePickerController *this)
{
  HWND v2; // esi
  struct CCrashDetector::CHandler *v3; // eax
  void *started; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 24)) )
  {
    v2 = (HWND)*((_DWORD *)this + 52);
    v3 = (struct CCrashDetector::CHandler *)operator new(8u);
    v9 = (int)v3;
    if ( v3 )
    {
      *(_DWORD *)v3 = &off_1000F5B8;
      *((_DWORD *)v3 + 1) = (char *)this - 24;
    }
    else
    {
      v3 = 0;
    }
    started = (void *)CCrashDetector::_StartMonitoringThreadOfWindow(
                        (CFilePickerController *)((char *)this + 152),
                        v2,
                        v3);
    if ( (int)started < 0 )
    {
      v5 = 543;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        started,
        v7,
        v8,
        v9);
      return started;
    }
  }
  started = (void *)CPickerController::_InitializePLMNotificationComponents((LPCWCH *)this);
  if ( (int)started < 0 )
  {
    v5 = 545;
    goto LABEL_7;
  }
  started = (void *)(*(int (__thiscall **)(CFilePickerController *))(*(_DWORD *)this + 124))(this);
  if ( (int)started < 0 )
  {
    v5 = 548;
    goto LABEL_7;
  }
  return 0;
}
