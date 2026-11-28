/*
 * XREFs of ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPAGPAPAX@Z @ 0x102621DD
 * Callers:
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHSTRING__@@@Z @ 0x10262AA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHST.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        unsigned __int16 *a2,
        void **a3)
{
  size_t v4; // [esp-4h] [ebp-40h] BYREF
  unsigned int pExecInfo_4; // [esp+4h] [ebp-38h]
  const char *pExecInfo_8; // [esp+8h] [ebp-34h]
  const WCHAR *pExecInfo_12; // [esp+Ch] [ebp-30h]
  const wchar_t *pExecInfo_16; // [esp+10h] [ebp-2Ch]
  unsigned __int16 *pExecInfo_20; // [esp+14h] [ebp-28h]
  int pExecInfo_28; // [esp+1Ch] [ebp-20h]
  void *pExecInfo_56; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  LODWORD(v4) = 60;
  memset((char *)&v4 + 4, 0, v4);
  pExecInfo_20 = a2;
  HIDWORD(v4) = 60;
  pExecInfo_12 = L"open";
  pExecInfo_16 = L"%SystemRoot%\\System32\\psr.exe";
  pExecInfo_28 = 1;
  pExecInfo_4 = 832;
  if ( !ShellExecuteExW((SHELLEXECUTEINFOW *)((char *)&v4 + 4)) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
             (void *)HIDWORD(v4),
             pExecInfo_4,
             pExecInfo_8);
  if ( a3 )
  {
    if ( pExecInfo_56 )
      *a3 = pExecInfo_56;
  }
  return 0;
}
