/*
 * XREFs of ?_GetCachedMediaInfoKeyPath@CCDBurn@@CGJPBGPAGK@Z @ 0x69A2F834
 * Callers:
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CCDBurn::_GetCachedMediaInfoKeyPath@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  const WCHAR *FileNameW; // eax
  int result; // eax
  size_t v8; // [esp-Ch] [ebp-14h]
  size_t v9; // [esp-8h] [ebp-10h]
  const WCHAR *v10; // [esp+0h] [ebp-8h]
  const WCHAR *v11; // [esp+0h] [ebp-8h]

  FileNameW = PathFindFileNameW(a2);
  HIDWORD(v8) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives";
  LODWORD(v8) = 260;
  result = PathCchCombine(a1, v8, FileNameW, v10);
  if ( result >= 0 )
  {
    HIDWORD(v9) = L"Current Media";
    LODWORD(v9) = 260;
    return PathCchAppend(a1, v9, v11);
  }
  return result;
}
