/*
 * XREFs of ?DoUriLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD50C
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::CreateUri @ 0x103FCDA7 (_anonymous_namespace_--CreateUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

void *__thiscall ClickNoteCommon::DoUriLaunch(const WCHAR **this)
{
  void *Uri; // esi
  int v2; // edx
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v8 = 0;
  Uri = anonymous_namespace_::CreateUri(*this, v7);
  if ( (int)Uri >= 0 )
  {
    Uri = (void *)anonymous_namespace_::LaunchUriAsyncSimpleHelper();
    if ( (int)Uri >= 0 )
    {
      Uri = 0;
      goto LABEL_7;
    }
    v2 = 361;
  }
  else
  {
    v2 = 360;
  }
  wil::details::in1diag3::Return_Hr(
    v2,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    Uri,
    v4,
    v5,
    v6);
LABEL_7:
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return Uri;
}
