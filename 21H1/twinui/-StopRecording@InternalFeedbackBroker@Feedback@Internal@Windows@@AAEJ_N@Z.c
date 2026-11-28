/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8
 * Callers:
 *     ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UAE@XZ @ 0x10260B71 (--1InternalFeedbackBroker@Feedback@Internal@Windows@@UAE@XZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHSTRING__@@@Z @ 0x10262AA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHST.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10262CF0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 *     ?LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPAGPAPAX@Z @ 0x102621DD (-LaunchPsr@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPAGPAPAX@Z.c)
 */

int __thiscall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(HANDLE *this, bool a2)
{
  int HasFeedbackLogCollectionCapability; // esi
  int v4; // edx
  Windows::Internal::Feedback::InternalFeedbackBroker *v6; // ecx
  int v7; // edx
  __int16 v8; // ax
  DWORD v9; // eax
  HANDLE v10; // ecx
  DWORD v11; // esi
  size_t v12; // [esp-4h] [ebp-218h]
  const char *v13; // [esp+4h] [ebp-210h]
  int v14[130]; // [esp+8h] [ebp-20Ch] BYREF
  int retaddr; // [esp+218h] [ebp+4h]

  if ( a2 )
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v4 = 344;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (void *)HasFeedbackLogCollectionCapability,
        HIDWORD(v12),
        v13,
        v14[0]);
      return HasFeedbackLogCollectionCapability;
    }
  }
  if ( this[9] && this[9] != (HANDLE)-1 )
  {
    LODWORD(v12) = 520;
    memset(v14, 0, v12);
    v6 = (Windows::Internal::Feedback::InternalFeedbackBroker *)v14;
    v7 = 260;
    do
    {
      if ( v7 == -2147483386 )
        break;
      v8 = *(_WORD *)((char *)v6 + (char *)L"/stop" - (char *)v14);
      if ( !v8 )
        break;
      *(_WORD *)v6 = v8;
      v6 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v6 + 2);
      --v7;
    }
    while ( v7 );
    if ( !v7 )
      v6 = (Windows::Internal::Feedback::InternalFeedbackBroker *)((char *)v6 - 2);
    *(_WORD *)v6 = 0;
    HasFeedbackLogCollectionCapability = v7 != 0 ? 0 : -2147024774;
    if ( !v7 )
    {
      v4 = 351;
      goto LABEL_4;
    }
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::InternalFeedbackBroker::LaunchPsr(
                                           v6,
                                           (unsigned __int16 *)v14,
                                           0);
    if ( HasFeedbackLogCollectionCapability < 0 )
    {
      v4 = 353;
      goto LABEL_4;
    }
    v9 = WaitForSingleObjectEx(this[9], 0xEA60u, 1);
    v10 = this[9];
    v11 = v9;
    if ( v10 )
    {
      if ( v10 != (HANDLE)-1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v10);
    }
    this[9] = 0;
    if ( v11 )
    {
      HasFeedbackLogCollectionCapability = -2147418113;
      v4 = 357;
      goto LABEL_4;
    }
  }
  return 0;
}
