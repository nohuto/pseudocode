/*
 * XREFs of ?MakeCbxItemKnownImage@@YGXPAUCBXITEM@@PBGPBXHHHH@Z @ 0x69CB2A43
 * Callers:
 *     _MakeCbxItem@24 @ 0x69CB2BEA (_MakeCbxItem@24.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge MakeCbxItemKnownImage(
        unsigned __int16 *a1@<edx>,
        char *a2@<ecx>,
        struct CBXITEM *a3,
        const unsigned __int16 *a4,
        const void *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v11; // eax
  size_t v12; // [esp-4h] [ebp-Ch]
  unsigned int v13; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-4h]

  LODWORD(v12) = 560;
  memset(a2, 0, v12);
  StringCchCopyW(260, a2 + 8, a1, v13, v14);
  *((_DWORD *)a2 + 136) = 0;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 139) = a3;
  v11 = 49;
  *(_DWORD *)a2 = 49;
  if ( a4 != (const unsigned __int16 *)-1 )
  {
    v11 = 51;
    *(_DWORD *)a2 = 51;
    *((_DWORD *)a2 + 133) = a4;
  }
  if ( a5 != (const void *)-1 )
  {
    *((_DWORD *)a2 + 134) = a5;
    *(_DWORD *)a2 = v11 | 4;
  }
}
