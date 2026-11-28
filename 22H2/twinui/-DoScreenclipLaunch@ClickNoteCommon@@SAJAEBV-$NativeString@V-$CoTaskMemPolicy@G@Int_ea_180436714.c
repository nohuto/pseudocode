/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180436714
 * Callers:
 *     _lambda_5e613db8c33160f571b4a5914d28fa8e_::operator() @ 0x18034F708 (_lambda_5e613db8c33160f571b4a5914d28fa8e_--operator().c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::operator() @ 0x18034F7FC (_lambda_6af36b118a3d124f2804aeb4db21b50e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x180435D20 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x180436AA4 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(__int64 *a1)
{
  int ScreenClipUri; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1, (__int64)&v6);
  v2 = ScreenClipUri;
  if ( ScreenClipUri >= 0 )
  {
    ScreenClipUri = anonymous_namespace_::LaunchUriAsyncSimpleHelper(&v6);
    v2 = ScreenClipUri;
    if ( ScreenClipUri >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 304LL;
  }
  else
  {
    v3 = 303LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)ScreenClipUri);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
