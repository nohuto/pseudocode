/*
 * XREFs of _EncodeCommonRelativePath@12 @ 0x69927436
 * Callers:
 *     ?SetFullExePath@@YGJPAUHWND__@@PAGI@Z @ 0x699272F6 (-SetFullExePath@@YGJPAUHWND__@@PAGI@Z.c)
 * Callees:
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 */

int __thiscall EncodeCommonRelativePath(LPOLESTR lpsz, LPCWSTR pszFile2)
{
  if ( __TSS0__1__EncodeCommonRelativePath__9_12_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + _tls_index)
                                                                 + 4) )
  {
    _Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_12_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_12_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_69D44778 = (__int128)FOLDERID_SystemX86;
      xmmword_69D44788 = (__int128)FOLDERID_Windows;
      _Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_12_4HA);
    }
  }
  return EncodeRelativePath(lpsz, 260, &`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode, 3, pszFile2);
}
