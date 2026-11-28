/*
 * XREFs of ?Invoke@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006072C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition::Invoke(
        SystemSettings::PenSettings::CDevicesPenPersonalizeHandwritingRecognition *this,
        HWND a2)
{
  const char *v2; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpParameters = 0LL;
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpVerb = (LPCWSTR)L"open";
  pExecInfo.lpFile = (LPCWSTR)L"%CommonProgramFiles%\\Microsoft Shared\\Ink\\ShapeCollector.exe";
  pExecInfo.fMask = 768;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      v2);
  return 0LL;
}
