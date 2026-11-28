/*
 * XREFs of ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804CE75C
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804CDD10 (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1804CE814 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804CEE10 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804CF4E4 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_CleanupTempFile(CRichPreviewBackgroundThreadData *this)
{
  const WCHAR *v2; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 15);
  if ( v2
    && PathFileExistsW(v2)
    && (int)SHGetFolderPathEx(&FOLDERID_InternetCache, 0LL, 0LL, String2, 260) >= 0
    && (PathComparePaths(String2, *((LPCWCH *)this + 15)) & 0xA) != 0 )
  {
    DeleteFileW(*((LPCWSTR *)this + 15));
  }
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
}
