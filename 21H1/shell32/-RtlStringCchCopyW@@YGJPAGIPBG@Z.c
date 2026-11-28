/*
 * XREFs of ?RtlStringCchCopyW@@YGJPAGIPBG@Z @ 0x69CEA275
 * Callers:
 *     _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x69CE9D5F (_anonymous_namespace_--TemporarilyAppendFileNameToPath--Append.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1 (-InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x69CEA2AA (RtlStringCopyWorkerW.c)
 */

int __userpurge RtlStringCchCopyW@<eax>(
        int a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int result; // eax

  result = 0;
  if ( a1 <= 0 )
    result = -1073741811;
  if ( result >= 0 )
    return RtlStringCopyWorkerW(a2, a3, a2);
  if ( a1 )
    *a2 = 0;
  return result;
}
