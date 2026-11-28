/*
 * XREFs of ?RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z @ 0x102651ED
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAV456@AAY00$$CBGAAV456@@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AAY00$$CBG2@Z @ 0x10263650 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV-$NativeString@V-.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBGAAY00$$CBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAY00$$CBG22AAPBG@Z @ 0x102636CB (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBG.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@$$QAPBG222@Z @ 0x10265A7F (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall FeedbackHubApp::RuntimeClassInitialize(
        int this,
        int a2,
        const unsigned __int16 *sourceString,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  UINT32 v7; // kr00_4
  void *String; // eax
  void *v9; // esi
  UINT32 v11; // kr04_4
  void *v12; // eax
  UINT32 v13; // kr08_4
  void *v14; // eax
  UINT32 v15; // kr0C_4
  void *v16; // eax
  unsigned int v17; // [esp+0h] [ebp-Ch]
  const char *v18; // [esp+4h] [ebp-8h]
  int v19; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *(_DWORD *)(this + 12) = a2;
  v7 = wcslen(sourceString);
  WindowsDeleteString(*(HSTRING *)(this + 16));
  *(_DWORD *)(this + 16) = 0;
  String = (void *)WindowsCreateString((PCNZWCH)sourceString, v7, (HSTRING *)(this + 16));
  v9 = String;
  if ( (int)String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      34,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      String,
      v17,
      v18,
      v19);
    return v9;
  }
  v11 = wcslen(a4);
  WindowsDeleteString(*(HSTRING *)(this + 20));
  *(_DWORD *)(this + 20) = 0;
  v12 = (void *)WindowsCreateString((PCNZWCH)a4, v11, (HSTRING *)(this + 20));
  v9 = v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      35,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      v12,
      v17,
      v18,
      v19);
    return v9;
  }
  v13 = wcslen(a5);
  WindowsDeleteString(*(HSTRING *)(this + 24));
  *(_DWORD *)(this + 24) = 0;
  v14 = (void *)WindowsCreateString((PCNZWCH)a5, v13, (HSTRING *)(this + 24));
  v9 = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      36,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      v14,
      v17,
      v18,
      v19);
    return v9;
  }
  v15 = wcslen(a6);
  WindowsDeleteString(*(HSTRING *)(this + 28));
  *(_DWORD *)(this + 28) = 0;
  v16 = (void *)WindowsCreateString((PCNZWCH)a6, v15, (HSTRING *)(this + 28));
  v9 = v16;
  if ( (int)v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      37,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      v16,
      v17,
      v18,
      v19);
    return v9;
  }
  return 0;
}
