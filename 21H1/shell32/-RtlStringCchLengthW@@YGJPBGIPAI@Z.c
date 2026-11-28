/*
 * XREFs of ?RtlStringCchLengthW@@YGJPBGIPAI@Z @ 0x69CE9C63
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x69CE9AF0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9DE0 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CGJPBGPAIPA_N22@Z @ 0x69CEA138 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CGJPBGPAIPA_N22@Z.c)
 * Callees:
 *     RtlStringLengthWorkerW @ 0x69CE9C8D (RtlStringLengthWorkerW.c)
 */

int __userpurge RtlStringCchLengthW@<eax>(int a1@<ecx>, const unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  int result; // eax

  if ( a1 )
    result = RtlStringLengthWorkerW(a2);
  else
    result = -1073741811;
  if ( result < 0 )
  {
    if ( a2 )
      *(_DWORD *)a2 = 0;
  }
  return result;
}
