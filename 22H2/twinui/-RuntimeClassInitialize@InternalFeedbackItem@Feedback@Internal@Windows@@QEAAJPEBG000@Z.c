/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x18023ACA8
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180232108 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800430EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(
        HSTRING *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r8
  HRESULT v10; // edi
  __int64 v11; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 8, a2, v7);
  if ( v10 < 0 )
  {
    v11 = 24LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 9, a3, v13);
  if ( v10 < 0 )
  {
    v11 = 25LL;
    goto LABEL_5;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a4[v14] );
  v10 = Microsoft::WRL::Wrappers::HString::Set(this + 10, a4, v14);
  if ( v10 < 0 )
  {
    v11 = 26LL;
    goto LABEL_5;
  }
  do
    ++v5;
  while ( a5[v5] );
  v15 = Microsoft::WRL::Wrappers::HString::Set(this + 11, (const WCHAR *)a5, v5);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B,
    (__int64)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
