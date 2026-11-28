/*
 * XREFs of ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180435FB0
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803567A0 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateLongPressUri @ 0x180435B90 (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x180436AA4 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNoteCommon::DoLongPressLaunch(__int64 *a1)
{
  int LongPressUri; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  LongPressUri = anonymous_namespace_::CreateLongPressUri(*a1, (__int64)&v6);
  v2 = LongPressUri;
  if ( LongPressUri >= 0 )
  {
    LongPressUri = anonymous_namespace_::LaunchUriAsyncSimpleHelper(&v6);
    v2 = LongPressUri;
    if ( LongPressUri >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 406LL;
  }
  else
  {
    v3 = 405LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)LongPressUri);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
