/*
 * XREFs of EncodeCommonRelativePath @ 0x180055AEC
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180055A0C (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x180055BC4 (EncodeRelativePath.c)
 *     _Init_thread_footer @ 0x180114878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 */

__int64 __fastcall EncodeCommonRelativePath(unsigned __int16 *a1, __int64 a2, const WCHAR *a3)
{
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 4LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_180701810 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_180701820 = (__int128)FOLDERID_SystemX86;
      xmmword_180701830 = (__int128)FOLDERID_System;
      xmmword_180701840 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  return EncodeRelativePath(a1, 0x104uLL, a3);
}
