/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUHSTRING__@@PAPAUIFeedbackItem@234@@Z @ 0x10261590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeedbackItem@234@@Z @ 0x102614C0 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeed.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

void *__stdcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING a2,
        struct Windows::Internal::Feedback::IFeedbackItem **a3)
{
  void *HasPackageQueryCapability; // esi
  int v4; // edx
  const WCHAR *StringRawBuffer; // edi
  const unsigned __int16 *v6; // esi
  const unsigned __int16 *FileNameW; // eax
  Windows::Internal::Feedback::InternalFeedbackBroker *v8; // ecx
  struct Windows::Internal::Feedback::IFeedbackItem *v9; // esi
  Windows::Internal::Feedback *v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  struct Windows::Internal::Feedback::IFeedbackItem *v15; // [esp+10h] [ebp-14h] BYREF
  HSTRING string[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v15 = 0;
  string[3] = (HSTRING)1;
  string[0] = 0;
  HasPackageQueryCapability = (void *)Windows::Internal::Feedback::HasPackageQueryCapability(v11);
  if ( (int)HasPackageQueryCapability >= 0 )
  {
    HasPackageQueryCapability = (void *)Microsoft::WRL::Wrappers::HString::Set(string, &a2);
    if ( (int)HasPackageQueryCapability < 0 )
    {
      v4 = 214;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasPackageQueryCapability,
        v12,
        v13,
        v14);
      goto LABEL_10;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
    v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
    FileNameW = (const unsigned __int16 *)PathFindFileNameW(StringRawBuffer);
    HasPackageQueryCapability = (void *)Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                          v8,
                                          v6,
                                          FileNameW,
                                          &v15);
    if ( (int)HasPackageQueryCapability < 0 )
    {
      v4 = 215;
      goto LABEL_6;
    }
    v9 = v15;
    if ( v15 )
      (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::IFeedbackItem *))(*(_DWORD *)v15 + 4))(
        *(_DWORD *)(*(_DWORD *)v15 + 4),
        v15);
    *a3 = v9;
    HasPackageQueryCapability = 0;
  }
LABEL_10:
  WindowsDeleteString(string[0]);
  string[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return HasPackageQueryCapability;
}
