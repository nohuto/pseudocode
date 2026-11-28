/*
 * XREFs of ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@111I@Z @ 0x1028DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AAEJPBG@Z @ 0x10290E86 (-SendFontFilePath@CInputDialExperienceManager@@AAEJPBG@Z.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z @ 0x102A14A3 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z.c)
 */

void *__stdcall CInputDialExperienceManager::AddCustomMenuItemWithGlyph(
        CInputDialExperienceManager *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        HSTRING string,
        unsigned int a9)
{
  const unsigned __int16 *StringRawBuffer; // edi
  InputDialMenuStateModel *v10; // esi
  const unsigned __int16 *v11; // eax
  void *v12; // esi
  int v13; // edx
  const unsigned __int16 *v15; // [esp-10h] [ebp-20h]
  const unsigned __int16 *v16; // [esp-Ch] [ebp-1Ch]
  unsigned int v17; // [esp+0h] [ebp-10h]
  const char *v18; // [esp+4h] [ebp-Ch]
  int v19; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
  v10 = (InputDialMenuStateModel *)*((_DWORD *)this + 65);
  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a7, 0);
  v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a6, 0);
  v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a5, 0);
  v12 = (void *)InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
                  v10,
                  (HWND)a2,
                  a3,
                  a4,
                  v11,
                  v15,
                  v16,
                  StringRawBuffer,
                  a9);
  if ( (int)v12 < 0 )
  {
    v13 = 433;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v12,
      v17,
      v18,
      v19);
    return v12;
  }
  v12 = (void *)CInputDialExperienceManager::SendFontFilePath(this, StringRawBuffer);
  if ( (int)v12 < 0 )
  {
    v13 = 444;
    goto LABEL_3;
  }
  return 0;
}
