/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9DE0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YGJPBGIPAI@Z @ 0x69CE9C63 (-RtlStringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243 (-RtlStringCchCatW@@YGJPAGIPBG@Z.c)
 */

ULONG __userpurge Common::DirectoryTreeWalker::AppendNameToDirPath@<eax>(
        Common::DirectoryTreeWalker *this@<ecx>,
        unsigned int a2@<edi>,
        unsigned __int16 *a3)
{
  int v4; // ecx
  int v6; // ecx
  int v7; // eax
  NTSTATUS v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // edi
  unsigned int v14; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-Ch]
  unsigned int *v16; // [esp+4h] [ebp-8h]
  unsigned __int16 v17[2]; // [esp+8h] [ebp-4h] BYREF

  v4 = *((_DWORD *)this + 2);
  if ( (unsigned int)(v4 + 1) > 0x7FFF )
    return 206;
  *(_WORD *)(*((_DWORD *)this + 1) + 2 * v4) = 92;
  v6 = ++*((_DWORD *)this + 2);
  v7 = *((_DWORD *)this + 1);
  *(_DWORD *)v17 = 0;
  *(_WORD *)(v7 + 2 * v6) = 0;
  v8 = RtlStringCchLengthW((int)a3, v17, v14, v16);
  v9 = *((_DWORD *)this + 2);
  v10 = *((_DWORD *)this + 1);
  if ( v8 >= 0 )
  {
    v12 = *(_DWORD *)v17;
    if ( (unsigned int)(v9 + *(_DWORD *)v17) <= 0x7FFF )
    {
      RtlStringCchCatW(a3, a2, v15);
      *((_DWORD *)this + 2) += v12;
      return 0;
    }
    else
    {
      *((_DWORD *)this + 2) = v9 - 1;
      *(_WORD *)(v10 + 2 * (v9 - 1)) = 0;
      return 206;
    }
  }
  else
  {
    v11 = v9 - 1;
    *((_DWORD *)this + 2) = v11;
    *(_WORD *)(v10 + 2 * v11) = 0;
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
}
