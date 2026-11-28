/*
 * XREFs of ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AAE@XZ @ 0x69C63DD5 (--1CRichPreviewBackgroundThreadData@@AAE@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z @ 0x69C64C3A (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C651C0 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AAEJXZ.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_CleanupTempFile(LPCWSTR *this)
{
  WCHAR String2[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( this[18]
    && PathFileExistsW(this[18])
    && (int)SHGetFolderPathEx(&FOLDERID_InternetCache, 0, 0, String2, 260) >= 0
    && PathIsEqualOrSubFolder(String2, this[18]) )
  {
    DeleteFileW(this[18]);
  }
  CoTaskMemFree((LPVOID)this[18]);
  this[18] = 0;
}
