/*
 * XREFs of ?StringReadFromStream@@YGJPAUIStream@@PADI@Z @ 0x69C0891A
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge StringReadFromStream@<eax>(
        _BYTE *a1@<edx>,
        int a2@<ecx>,
        struct IStream *a3,
        char *a4,
        unsigned int a5)
{
  int v5; // eax
  int v6; // ebx

  v5 = a2;
  v6 = 0;
  while ( 1 )
  {
    *a1 = 0;
    (*(void (__thiscall **)(_DWORD, int, _BYTE *, int, _DWORD))(*(_DWORD *)v5 + 12))(
      *(_DWORD *)(*(_DWORD *)v5 + 12),
      v5,
      a1,
      1,
      0);
    if ( !*a1 )
      break;
    v5 = a2;
    ++a1;
    if ( (unsigned int)++v6 >= 0x104 )
    {
      *(a1 - 1) = 0;
      return 0;
    }
  }
  return 0;
}
