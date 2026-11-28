/*
 * XREFs of ?DoLongPressLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x103FCE75
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::CreateLongPressUri @ 0x103FCC30 (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x103FD8F8 (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

void *__thiscall ClickNoteCommon::DoLongPressLaunch(void **this)
{
  void *LongPressUri; // esi
  int v2; // edx
  unsigned int v4[6]; // [esp-4h] [ebp-28h] BYREF
  int v5[3]; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v5[0] = 0;
  v6 = 0;
  LongPressUri = anonymous_namespace_::CreateLongPressUri(*this);
  if ( (int)LongPressUri >= 0 )
  {
    v4[5] = (unsigned int)v4;
    LOBYTE(v6) = 0;
    LongPressUri = (void *)anonymous_namespace_::LaunchUriWithDataAsyncHelper(0);
    if ( (int)LongPressUri >= 0 )
    {
      LongPressUri = 0;
      goto LABEL_7;
    }
    v2 = 396;
  }
  else
  {
    v2 = 395;
  }
  wil::details::in1diag3::Return_Hr(
    v2,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    LongPressUri,
    v4[1],
    (const char *)v4[2],
    v4[3]);
LABEL_7:
  v6 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return LongPressUri;
}
