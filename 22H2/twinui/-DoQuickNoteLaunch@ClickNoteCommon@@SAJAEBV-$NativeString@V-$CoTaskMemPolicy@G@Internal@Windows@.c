/*
 * XREFs of ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x180436034
 * Callers:
 *     _lambda_48d84078ba7080902b46b027dbb8b99e_::operator() @ 0x18034F630 (_lambda_48d84078ba7080902b46b027dbb8b99e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x180435C50 (_anonymous_namespace_--CreateQuickNoteUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x180436BFC (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteCommon::DoQuickNoteLaunch(__int64 *a1, _QWORD *a2, char a3)
{
  int QuickNoteUri; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  QuickNoteUri = anonymous_namespace_::CreateQuickNoteUri(*a1, a3, (__int64)&v9);
  v5 = QuickNoteUri;
  if ( QuickNoteUri >= 0 )
  {
    v10 = 0LL;
    QuickNoteUri = anonymous_namespace_::LaunchUriWithDataAsyncHelper(&v9, *a2, &v10);
    v5 = QuickNoteUri;
    if ( QuickNoteUri >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 341LL;
  }
  else
  {
    v6 = 340LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)QuickNoteUri);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}
