/*
 * XREFs of ?Initialize@CRTFPreviewHandler@@UAGJPAUIStream@@K@Z @ 0x69B2DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z @ 0x69B2E3A1 (-_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z.c)
 *     ?_IsStreamUnicode@CRTFPreviewHandler@@AAEJPAUIStream@@PAH@Z @ 0x69B2E609 (-_IsStreamUnicode@CRTFPreviewHandler@@AAEJPAUIStream@@PAH@Z.c)
 */

int __thiscall CRTFPreviewHandler::Initialize(
        CRTFPreviewHandler *ecx0,
        CRTFPreviewHandler *this,
        struct IStream *punk,
        unsigned int a4)
{
  HMODULE LibraryW; // eax
  int result; // eax
  CRTFPreviewHandler *v6; // ecx
  bool v7; // sf

  if ( *((_DWORD *)this + 16) || (LibraryW = LoadLibraryW(L"msftedit.dll"), (*((_DWORD *)this + 16) = LibraryW) != 0) )
  {
    result = CRTFPreviewHandler::_GetNotepadFont(ecx0, (HFONT *)this + 6);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 3)
        || (result = CRTFPreviewHandler::_IsStreamUnicode(v6, punk, (int *)this + 4), result >= 0) )
      {
        IUnknown_Set((IUnknown **)this + 14, punk);
        result = 0;
      }
    }
  }
  else
  {
    result = GetLastError();
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( !v7 )
      result = -2147467259;
  }
  *((_DWORD *)this + 5) = 0;
  return result;
}
