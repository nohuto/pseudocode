/*
 * XREFs of ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243
 * Callers:
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9DE0 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AAEJPAPAXPAPAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9F28 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AAEJPAPAXPAPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1 (-InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 * Callees:
 *     RtlStringLengthWorkerW @ 0x69CE9C8D (RtlStringLengthWorkerW.c)
 *     RtlStringCopyWorkerW @ 0x69CEA2AA (RtlStringCopyWorkerW.c)
 */

int __userpurge RtlStringCchCatW@<eax>(
        _WORD *a1@<ecx>,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int result; // eax
  int v5; // ecx
  int v6; // [esp+4h] [ebp-4h] BYREF

  result = RtlStringLengthWorkerW(a1, &v6);
  if ( result >= 0 )
    return RtlStringCopyWorkerW(v5, a2, v5);
  return result;
}
