/*
 * XREFs of ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QAEJPBG000@Z @ 0x10267124
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAAPAGAAPAGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackItem@Feedback@Internal@Windows@@AAPAG11AAPBG@Z @ 0x1026061F (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(
        HSTRING *this,
        const unsigned __int16 *sourceString,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  UINT32 v6; // kr00_4
  void *String; // eax
  void *v8; // esi
  UINT32 v10; // kr04_4
  void *v11; // eax
  UINT32 v12; // kr08_4
  void *v13; // eax
  UINT32 v14; // kr0C_4
  void *v15; // eax
  unsigned int v16; // [esp+0h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-8h]
  int v18; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v6 = wcslen(sourceString);
  WindowsDeleteString(this[8]);
  this[8] = 0;
  String = (void *)WindowsCreateString((PCNZWCH)sourceString, v6, this + 8);
  v8 = String;
  if ( (int)String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      24,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      String,
      v16,
      v17,
      v18);
    return v8;
  }
  v10 = wcslen(a3);
  WindowsDeleteString(this[9]);
  this[9] = 0;
  v11 = (void *)WindowsCreateString((PCNZWCH)a3, v10, this + 9);
  v8 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      25,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      v11,
      v16,
      v17,
      v18);
    return v8;
  }
  v12 = wcslen(a4);
  WindowsDeleteString(this[10]);
  this[10] = 0;
  v13 = (void *)WindowsCreateString((PCNZWCH)a4, v12, this + 10);
  v8 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      26,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      v13,
      v16,
      v17,
      v18);
    return v8;
  }
  v14 = wcslen(a5);
  WindowsDeleteString(this[11]);
  this[11] = 0;
  v15 = (void *)WindowsCreateString((PCNZWCH)a5, v14, this + 11);
  v8 = v15;
  if ( (int)v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      27,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
      v15,
      v16,
      v17,
      v18);
    return v8;
  }
  return 0;
}
