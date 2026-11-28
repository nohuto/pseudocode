/*
 * XREFs of ?GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD63D
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x103FD6DB (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

void *__fastcall ClickNoteCommon::GetScreenClipPackageFamilyName(int a1, int a2)
{
  bool v4; // zf
  const wchar_t *v5; // eax
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = !IsPPIEdition();
  v5 = L"Microsoft.Office.Whiteboard_8wekyb3d8bbwe";
  if ( v4 )
    v5 = L"Microsoft.Office.OneNote_8wekyb3d8bbwe";
  v6 = (void *)anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
                 L"PackageFamilyName",
                 (int)v5,
                 a1,
                 a2);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      191,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v6,
      v9,
      v10,
      savedregs);
  return v7;
}
