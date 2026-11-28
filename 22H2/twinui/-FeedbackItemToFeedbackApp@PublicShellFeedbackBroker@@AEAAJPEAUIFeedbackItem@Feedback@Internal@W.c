/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x1802394B8
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180239A10 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180239CD0 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x180238F5C (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        struct Windows::Internal::Feedback::IFeedbackItem *a2,
        struct IFeedbackHubApp **a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  struct IFeedbackHubApp *v8; // rcx
  HSTRING v10; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  struct IFeedbackHubApp *v12; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *StringRawBuffer; // [rsp+48h] [rbp-28h] BYREF
  int v14[2]; // [rsp+50h] [rbp-20h] BYREF
  PCWSTR v15; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v16[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PublicShellFeedbackBroker *v18; // [rsp+A0h] [rbp+30h] BYREF
  HSTRING v19; // [rsp+A8h] [rbp+38h] BYREF
  HSTRING v20; // [rsp+B8h] [rbp+48h] BYREF

  v18 = this;
  v16[1] = (const WCHAR *)-2LL;
  if ( a2 )
  {
    v12 = 0LL;
    v10 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &string);
    v5 = v6;
    if ( v6 >= 0 )
    {
      WindowsDeleteString(v10);
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
             a2,
             &v10);
      v5 = v6;
      if ( v6 >= 0 )
      {
        WindowsDeleteString(v20);
        v20 = 0LL;
        v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 64LL))(
               a2,
               &v20);
        v5 = v6;
        if ( v6 >= 0 )
        {
          WindowsDeleteString(v19);
          v19 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 72LL))(
                 a2,
                 &v19);
          v5 = v6;
          if ( v6 >= 0 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v19, 0LL);
            *(_QWORD *)v14 = WindowsGetStringRawBuffer(v20, 0LL);
            v15 = WindowsGetStringRawBuffer(v10, 0LL);
            v16[0] = WindowsGetStringRawBuffer(string, 0LL);
            LODWORD(v18) = 0;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            v6 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   (__int64 *)&v12,
                   (int *)&v18,
                   v16,
                   &v15,
                   (unsigned __int16 **)v14,
                   &StringRawBuffer);
            v5 = v6;
            if ( v6 >= 0 )
            {
              v8 = v12;
              if ( v12 )
              {
                (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v12 + 8LL))(v12);
                v8 = v12;
              }
              *a3 = v8;
              v5 = 0;
              goto LABEL_17;
            }
            v7 = 329LL;
          }
          else
          {
            v7 = 322LL;
          }
        }
        else
        {
          v7 = 321LL;
        }
      }
      else
      {
        v7 = 320LL;
      }
    }
    else
    {
      v7 = 319LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v6);
LABEL_17:
    WindowsDeleteString(v19);
    v19 = 0LL;
    WindowsDeleteString(v20);
    v20 = 0LL;
    WindowsDeleteString(v10);
    v10 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)0x80070057LL);
  return v5;
}
