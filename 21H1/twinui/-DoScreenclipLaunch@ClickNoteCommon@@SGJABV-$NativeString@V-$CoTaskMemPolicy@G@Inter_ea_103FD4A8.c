/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD4A8
 * Callers:
 *     _lambda_825b026118e21869f72c79766e8cc8a3_::operator() @ 0x101486C0 (_lambda_825b026118e21869f72c79766e8cc8a3_--operator().c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812 (_lambda_d332cc5fb90b17aba57c42df8dce06df_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x103FCD21 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

void *__thiscall ClickNoteCommon::DoScreenclipLaunch(void **this)
{
  void *ScreenClipUri; // esi
  int v2; // edx
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v8 = 0;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*this);
  if ( (int)ScreenClipUri >= 0 )
  {
    ScreenClipUri = (void *)anonymous_namespace_::LaunchUriAsyncSimpleHelper();
    if ( (int)ScreenClipUri >= 0 )
    {
      ScreenClipUri = 0;
      goto LABEL_7;
    }
    v2 = 304;
  }
  else
  {
    v2 = 303;
  }
  wil::details::in1diag3::Return_Hr(
    v2,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    ScreenClipUri,
    v4,
    v5,
    v6);
LABEL_7:
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return ScreenClipUri;
}
