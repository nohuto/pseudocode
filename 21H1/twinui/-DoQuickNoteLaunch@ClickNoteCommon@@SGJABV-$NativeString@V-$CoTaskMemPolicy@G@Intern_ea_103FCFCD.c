/*
 * XREFs of ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FCFCD
 * Callers:
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x103FCCB6 (_anonymous_namespace_--CreateQuickNoteUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

void *ClickNoteCommon::DoQuickNoteLaunch()
{
  void *QuickNoteUri; // esi
  int v1; // edx
  unsigned int v3; // [esp+0h] [ebp-20h]
  const char *v4; // [esp+4h] [ebp-1Ch]
  int v5; // [esp+8h] [ebp-18h]
  int v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v6[0] = 0;
  v7 = 0;
  QuickNoteUri = anonymous_namespace_::CreateQuickNoteUri((int)v6);
  if ( (int)QuickNoteUri >= 0 )
  {
    QuickNoteUri = (void *)anonymous_namespace_::LaunchUriAsyncSimpleHelper();
    if ( (int)QuickNoteUri >= 0 )
    {
      QuickNoteUri = 0;
      goto LABEL_7;
    }
    v1 = 351;
  }
  else
  {
    v1 = 350;
  }
  wil::details::in1diag3::Return_Hr(
    v1,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    QuickNoteUri,
    v3,
    v4,
    v5);
LABEL_7:
  v7 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return QuickNoteUri;
}
