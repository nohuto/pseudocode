/*
 * XREFs of ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CGJPBGPAIPA_N22@Z @ 0x69CEA138
 * Callers:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1 (-InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YGJPBGIPAI@Z @ 0x69CE9C63 (-RtlStringCchLengthW@@YGJPBGIPAI@Z.c)
 */

int __userpurge Common::DirectoryTreeWalker::IsRootValidToWalk@<eax>(
        _DWORD *a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int *a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  bool v8; // cl
  unsigned __int8 v9; // dl
  char v10; // bl
  unsigned int v12; // [esp+0h] [ebp-14h]
  unsigned int *v13; // [esp+4h] [ebp-10h]
  unsigned __int16 v15[2]; // [esp+10h] [ebp-4h] BYREF

  RtlStringCchLengthW((int)a2, v15, v12, v13);
  v8 = 0;
  if ( *(_DWORD *)v15 < 4u || *a2 != 92 || a2[1] != 92 || a2[2] != 63 || (v9 = 1, a2[3] != 92) )
    v9 = 0;
  if ( *(_DWORD *)v15 < 4 * (unsigned int)v9 + 1 || a2[4 * v9 + 1] != 58 )
  {
    v10 = 0;
    if ( v9 )
    {
      if ( *(_DWORD *)v15 < 8u || a2[4] != 85 || a2[5] != 78 || a2[6] != 67 || a2[7] != 92 )
        return 87;
    }
    else if ( *(_DWORD *)v15 < 2u || *a2 != 92 || a2[1] != 92 )
    {
      return 87;
    }
    v8 = 1;
    goto LABEL_21;
  }
  v10 = 1;
LABEL_21:
  *a1 = *(_DWORD *)v15;
  *(_BYTE *)a3 = v9;
  *(_BYTE *)a4 = v10;
  *a5 = v8;
  return 0;
}
