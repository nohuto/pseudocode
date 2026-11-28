/*
 * XREFs of ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHSTRING__@@@Z @ 0x10262AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPAGPAPAX@Z @ 0x102621DD (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPAGPAPAX@Z.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z.c)
 */

void *__userpurge Windows::Internal::Feedback::InternalFeedbackBroker::StartRecording@<eax>(
        unsigned int a1@<ebx>,
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        enum RecordingType a3,
        HSTRING a4)
{
  void *HasFeedbackLogCollectionCapability; // eax
  void *v5; // esi
  void *v7; // esi
  int v8; // edx
  PCWSTR StringRawBuffer; // eax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // ecx
  size_t v11; // [esp-4h] [ebp-424h]
  const char *v12; // [esp+0h] [ebp-420h]
  const char *v13; // [esp+4h] [ebp-41Ch]
  HSTRING v14; // [esp+8h] [ebp-418h] BYREF
  unsigned __int16 v15[520]; // [esp+Ch] [ebp-414h] BYREF
  int retaddr; // [esp+424h] [ebp+4h]

  LODWORD(v11) = 1040;
  v14 = a4;
  memset(v15, 0, v11);
  HasFeedbackLogCollectionCapability = (void *)Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  v5 = HasFeedbackLogCollectionCapability;
  if ( (int)HasFeedbackLogCollectionCapability < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      296,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasFeedbackLogCollectionCapability,
      (unsigned int)v12,
      v13,
      (int)v14);
    return v5;
  }
  if ( *((_DWORD *)this + 7) )
  {
    if ( *((_DWORD *)this + 7) != -1 )
    {
      v7 = (void *)Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
                     (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)this - 8),
                     1);
      if ( (int)v7 < 0 )
      {
        v8 = 300;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
          v7,
          a1,
          v12,
          (int)v13);
        return v7;
      }
    }
  }
  v7 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 8, &v14);
  if ( (int)v7 < 0 )
  {
    v8 = 303;
    goto LABEL_13;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0);
  v7 = (void *)StringCchPrintfW(v15, 0x208u, L"/feedback %s %d", StringRawBuffer, (a3 != CONTENT) + 1);
  if ( (int)v7 < 0 )
  {
    v8 = 310;
    goto LABEL_13;
  }
  v7 = (void *)Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(v10, v15, (void **)this + 7);
  if ( (int)v7 < 0 )
  {
    v8 = 312;
    goto LABEL_13;
  }
  return 0;
}
