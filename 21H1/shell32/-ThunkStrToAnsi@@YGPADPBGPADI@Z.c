/*
 * XREFs of ?ThunkStrToAnsi@@YGPADPBGPADI@Z @ 0x6996A479
 * Callers:
 *     ?_InitICIX@CShellExecute@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x6996A347 (-_InitICIX@CShellExecute@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 *     ?_InitICIX@CExeDropTarget@@AAEJPBG0PAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69B601C2 (-_InitICIX@CExeDropTarget@@AAEJPBG0PAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 *     ?_ThunkICIX@@YGJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69CF499C (-_ThunkICIX@@YGJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

char *__userpurge ThunkStrToAnsi@<eax>(
        CHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *cchBuf,
        char *a4,
        unsigned int a5)
{
  if ( !a2 )
    return 0;
  SHUnicodeToAnsi(a2, a1, (int)cchBuf);
  return a1;
}
