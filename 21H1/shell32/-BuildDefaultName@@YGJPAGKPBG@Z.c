/*
 * XREFs of ?BuildDefaultName@@YGJPAGKPBG@Z @ 0x69C6DEBB
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z @ 0x69C7014B (-_DDE_EvaluateCommandLine@@YGJPAU_DDECONV@@PBG11PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge BuildDefaultName@<eax>(char *a1@<ecx>, LPCWSTR pszPath, unsigned int a3, const unsigned __int16 *a4)
{
  unsigned __int16 *FileNameW; // eax
  int v6; // edi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  FileNameW = PathFindFileNameW(pszPath);
  v6 = StringCchCopyW(260, a1, FileNameW, v8, v9);
  if ( v6 >= 0 )
  {
    PathRemoveExtensionW((LPWSTR)a1);
    CharLowerW((LPWSTR)a1);
    CharUpperBuffW((LPWSTR)a1, 1u);
  }
  return v6;
}
