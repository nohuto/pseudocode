/*
 * XREFs of ?_PathFindInFolder@@YGJABU_GUID@@PBGPAGI@Z @ 0x698E06D9
 * Callers:
 *     ?_PathFindInSystem@@YGJPBGPAGI@Z @ 0x698E06AC (-_PathFindInSystem@@YGJPBGPAGI@Z.c)
 * Callees:
 *     ?_PathExeExists@@YGJPAG@Z @ 0x69960452 (-_PathExeExists@@YGJPAG@Z.c)
 */

HRESULT __userpurge _PathFindInFolder@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        WCHAR *pszPath,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  HRESULT result; // eax
  size_t v8; // [esp-8h] [ebp-10h]
  const WCHAR *v9; // [esp+0h] [ebp-8h]
  unsigned __int16 *v10; // [esp+0h] [ebp-8h]

  result = SHGetFolderPathEx(a2, 0, 0, pszPath, 260);
  if ( result >= 0 )
  {
    HIDWORD(v8) = a1;
    LODWORD(v8) = 260;
    result = PathCchAppend(pszPath, v8, v9);
    if ( result >= 0 )
      return _PathExeExists(v10);
  }
  return result;
}
