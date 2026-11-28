/*
 * XREFs of ?StartRecording@PublicShellFeedbackBroker@@UAGJW4FEEDBACK_RECORDING@@PBG@Z @ 0x10266C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIStepsRecorder@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIStepsRecorder@Feedback@Internal@1@@Z @ 0x102658AF (--$ActivateInstance@UIStepsRecorder@Feedback@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRIN.c)
 */

int __stdcall PublicShellFeedbackBroker::StartRecording(int a1, int a2, const unsigned __int16 *sourceString)
{
  int v3; // esi
  int v4; // edx
  _DWORD *v5; // ebx
  int v6; // esi
  UINT32 v7; // kr00_4
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  HSTRING string; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-28h] BYREF
  int v14; // [esp+28h] [ebp-14h]
  int v15; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  string = 0;
  v15 = 0;
  if ( sourceString )
  {
    v5 = (_DWORD *)(a1 + 36);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 36));
    v14 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    LOBYTE(v15) = 1;
    v6 = v14;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 36));
    v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::IStepsRecorder>(v5, v6, (int)v5);
    LOBYTE(v15) = 0;
    v14 = 0;
    if ( v3 >= 0 )
    {
      v7 = wcslen(sourceString);
      WindowsDeleteString(string);
      string = 0;
      v3 = WindowsCreateString((PCNZWCH)sourceString, v7, &string);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int, HSTRING))(*(_DWORD *)*v5 + 24))(
               *(_DWORD *)(*(_DWORD *)*v5 + 24),
               *v5,
               a2,
               string);
        if ( v3 >= 0 )
        {
          v3 = 0;
          goto LABEL_11;
        }
        v4 = 249;
      }
      else
      {
        v4 = 247;
      }
    }
    else
    {
      v4 = 245;
    }
  }
  else
  {
    v3 = -2147024809;
    v4 = 237;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (void *)v3,
    v9,
    v10,
    v11);
LABEL_11:
  v15 = -1;
  WindowsDeleteString(string);
  return v3;
}
