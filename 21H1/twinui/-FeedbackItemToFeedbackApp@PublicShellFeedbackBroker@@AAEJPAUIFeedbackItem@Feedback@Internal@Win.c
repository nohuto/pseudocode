/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AAEJPAUIFeedbackItem@Feedback@Internal@Windows@@PAPAUIFeedbackHubApp@@@Z @ 0x10265E7C
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266490 (-GetRunningApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@$$QAPBG222@Z @ 0x10265A7F (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details.c)
 */

int __thiscall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        struct Windows::Internal::Feedback::IFeedbackItem *a2,
        struct IFeedbackHubApp **a3)
{
  int v3; // esi
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  struct IFeedbackHubApp *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-44h]
  const char *v12; // [esp+4h] [ebp-40h]
  int v13; // [esp+8h] [ebp-3Ch]
  int v14; // [esp+10h] [ebp-34h] BYREF
  const unsigned __int16 *v15; // [esp+14h] [ebp-30h] BYREF
  const unsigned __int16 *v16; // [esp+18h] [ebp-2Ch] BYREF
  const unsigned __int16 *v17; // [esp+1Ch] [ebp-28h] BYREF
  const unsigned __int16 *StringRawBuffer; // [esp+20h] [ebp-24h] BYREF
  struct IFeedbackHubApp *v19; // [esp+24h] [ebp-20h] BYREF
  HSTRING string; // [esp+28h] [ebp-1Ch] BYREF
  HSTRING v21; // [esp+2Ch] [ebp-18h] BYREF
  HSTRING v22; // [esp+30h] [ebp-14h] BYREF
  HSTRING v23[3]; // [esp+34h] [ebp-10h] BYREF
  int v24; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  if ( a2 )
  {
    v19 = 0;
    v24 = 4;
    string = 0;
    v21 = 0;
    v22 = 0;
    v23[0] = 0;
    WindowsDeleteString(0);
    v4 = *(_DWORD *)a2;
    string = 0;
    v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v4 + 24))(
           *(_DWORD *)(v4 + 24),
           a2,
           &string);
    if ( v3 >= 0 )
    {
      WindowsDeleteString(v21);
      v6 = *(_DWORD *)a2;
      v21 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v6 + 28))(
             *(_DWORD *)(v6 + 28),
             a2,
             &v21);
      if ( v3 >= 0 )
      {
        WindowsDeleteString(v22);
        v7 = *(_DWORD *)a2;
        v22 = 0;
        v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v7 + 32))(
               *(_DWORD *)(v7 + 32),
               a2,
               &v22);
        if ( v3 >= 0 )
        {
          WindowsDeleteString(v23[0]);
          v8 = *(_DWORD *)a2;
          v23[0] = 0;
          v3 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(v8 + 36))(
                 *(_DWORD *)(v8 + 36),
                 a2,
                 v23);
          if ( v3 >= 0 )
          {
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v23[0], 0);
            v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v22, 0);
            v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v21, 0);
            v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
            v14 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
            v3 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   &v19,
                   &v14,
                   &v15,
                   &v16,
                   &v17,
                   &StringRawBuffer);
            if ( v3 >= 0 )
            {
              v9 = v19;
              if ( v19 )
              {
                (*(void (__thiscall **)(_DWORD, struct IFeedbackHubApp *))(*(_DWORD *)v19 + 4))(
                  *(_DWORD *)(*(_DWORD *)v19 + 4),
                  v19);
                v9 = v19;
              }
              v3 = 0;
              *a3 = v9;
              goto LABEL_17;
            }
            v5 = 329;
          }
          else
          {
            v5 = 322;
          }
        }
        else
        {
          v5 = 321;
        }
      }
      else
      {
        v5 = 320;
      }
    }
    else
    {
      v5 = 319;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)v3,
      v11,
      v12,
      v13);
LABEL_17:
    LOBYTE(v24) = 3;
    WindowsDeleteString(v23[0]);
    v23[0] = 0;
    LOBYTE(v24) = 2;
    WindowsDeleteString(v22);
    v22 = 0;
    LOBYTE(v24) = 1;
    WindowsDeleteString(v21);
    v21 = 0;
    LOBYTE(v24) = 0;
    WindowsDeleteString(string);
    v24 = -1;
    string = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    return v3;
  }
  v3 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    311,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (void *)0x80070057,
    v11,
    v12,
    v13);
  return v3;
}
