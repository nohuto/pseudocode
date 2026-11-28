/*
 * XREFs of ?_AddPathToClipboard@CFilePropSheetPage@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B75439
 * Callers:
 *     ?_CopyToClipboard@CFilePropSheetPage@@AAEJXZ @ 0x69B761B1 (-_CopyToClipboard@CFilePropSheetPage@@AAEJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge CFilePropSheetPage::_AddPathToClipboard@<eax>(
        CFilePropSheetPage *this@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<edi>,
        const ITEMIDLIST *a4)
{
  int v4; // esi
  int v5; // ebx
  HGLOBAL v6; // edi
  char *v7; // eax
  signed int LastError; // eax
  signed int v9; // eax
  bool v10; // sf
  const unsigned __int16 *v14; // [esp-4h] [ebp-21Ch]
  unsigned int v15; // [esp+0h] [ebp-218h]
  void **v16; // [esp+0h] [ebp-218h]
  int v17; // [esp+4h] [ebp-214h]
  HGLOBAL hMem; // [esp+8h] [ebp-210h] BYREF
  WCHAR String[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v4 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, a4, String, 0x104u, 0, v15, (unsigned int *)this);
  if ( v4 < 0 )
    return v4;
  v5 = lstrlenW(String) + 1;
  v4 = CTGlobalAllocPolicy::Alloc(64, (void *)(2 * v5), &hMem, a2, v16);
  if ( v4 < 0 )
    return v4;
  v6 = hMem;
  v7 = (char *)GlobalLock(hMem);
  StringCchCopyW(v5, v7, String, a3, v14);
  GlobalUnlock(v6);
  if ( OpenClipboard(*(HWND *)(v17 + 16)) )
  {
    if ( SetClipboardData(0xDu, v6) != v6 )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    CloseClipboard();
  }
  else
  {
    v9 = GetLastError();
    v4 = v9;
    v10 = v9 < 0;
    if ( v9 <= 0 )
      goto LABEL_11;
    v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = v4 < 0;
LABEL_11:
  if ( v10 )
    GlobalFree(v6);
  return v4;
}
