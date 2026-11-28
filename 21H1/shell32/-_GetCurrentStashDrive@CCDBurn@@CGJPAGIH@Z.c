/*
 * XREFs of ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A30CDF (-_HDFullDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A30DDD (-_HDFullSetText@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z @ 0x69A33061 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z @ 0x69A2F8D9 (-_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z.c)
 */

int __userpurge CCDBurn::_GetCurrentStashDrive@<eax>(
        int a1@<edx>,
        char *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  int CurrentStashFolder; // esi
  size_t v9; // [esp-4h] [ebp-21Ch]
  unsigned int v10; // [esp+0h] [ebp-218h]
  unsigned int v11; // [esp+0h] [ebp-218h]
  int v12; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-214h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *(_WORD *)a2 = 0;
  CurrentStashFolder = CCDBurn::_GetCurrentStashFolder((unsigned __int16 *)1, v10, v12);
  if ( CurrentStashFolder >= 0 )
  {
    LODWORD(v9) = 260;
    if ( PathCchStripToRoot(pszPath, v9) >= 0 )
      return StringCchCopyW(a1, a2, pszPath, v11, v13);
  }
  return CurrentStashFolder;
}
