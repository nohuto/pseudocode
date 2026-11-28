/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18023735C
 * Callers:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x180234734 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUHSTRING__@@@Z @ 0x180237220 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4RecordingType@234@PEAUH.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x1802374D0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180235C60 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z @ 0x1802364BC (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEAGPEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        HANDLE *this,
        __int64 a2,
        bool *a3)
{
  signed int HasFeedbackLogCollectionCapability; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdx
  Windows::Internal::Feedback::InternalFeedbackBroker *v8; // rcx
  __int16 v9; // ax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // rax
  DWORD v11; // ebx
  unsigned __int16 v12[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( (_BYTE)a2 )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                           (Windows::Internal::Feedback *)this,
                                           a2,
                                           a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v5 = 344LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
      return (unsigned int)HasFeedbackLogCollectionCapability;
    }
  }
  if ( (char *)this[9] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    memset_0(v12, 0, 0x208uLL);
    v7 = 260LL;
    v8 = (Windows::Internal::Feedback::InternalFeedbackBroker *)v12;
    do
    {
      if ( v7 == -2147483386 )
        break;
      v9 = *(_WORD *)((char *)v8 + (char *)L"/stop" - (char *)v12);
      if ( !v9 )
        break;
      *(_WORD *)v8 = v9;
      v8 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v8 + 2);
      --v7;
    }
    while ( v7 );
    v10 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v8 - 2);
    if ( v7 )
      v10 = v8;
    *(_WORD *)v10 = 0;
    HasFeedbackLogCollectionCapability = v7 == 0 ? 0x8007007A : 0;
    if ( !v7 )
    {
      v5 = 351LL;
      goto LABEL_4;
    }
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                           v8,
                                           (const WCHAR *)v12,
                                           0LL);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v5 = 353LL;
      goto LABEL_4;
    }
    v11 = WaitForSingleObjectEx(this[9], 0xEA60u, 1);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this + 9,
      0LL);
    if ( v11 )
    {
      HasFeedbackLogCollectionCapability = -2147418113;
      v5 = 357LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
