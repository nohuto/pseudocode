/*
 * XREFs of ?DeleteFileWithRetry@@YG_NPBG@Z @ 0x69C132AB
 * Callers:
 *     ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B (-DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z.c)
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z @ 0x69C1A54B (-_ShouldRetryCopy@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall DeleteFileWithRetry(const WCHAR *this)
{
  const WCHAR *v1; // eax
  char v2; // bl
  int v3; // esi
  DWORD v4; // edi

  v1 = this;
  v2 = 0;
  v3 = 0;
  v4 = 10;
  do
  {
    if ( v2 )
      break;
    if ( DeleteFileW(v1) )
    {
      v2 = 1;
    }
    else
    {
      v2 = 0;
      Sleep(v4);
      v4 *= 10;
    }
    v1 = this;
    ++v3;
  }
  while ( v3 < 3 );
  return v2;
}
