/*
 * XREFs of ?CompareIDsFallback@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1I@Z @ 0x69C27F54
 * Callers:
 *     ?DVCompareAllFields@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28145 (-DVCompareAllFields@@YGHPBUtagITEMKEY@@0J@Z.c)
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge CompareIDsFallback@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder *a3,
        int a4,
        const struct _ITEMIDLIST_RELATIVE *a5,
        const struct _ITEMIDLIST_RELATIVE *a6,
        unsigned int a7)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, int, int, struct IShellFolder *, int))(*(_DWORD *)a2 + 28))(
             *(_DWORD *)(*(_DWORD *)a2 + 28),
             a2,
             a1,
             a3,
             a4);
  if ( result < 0 )
  {
    if ( (_WORD)a1 )
      return (*(int (__thiscall **)(_DWORD, int, unsigned int, struct IShellFolder *, int))(*(_DWORD *)a2 + 28))(
               *(_DWORD *)(*(_DWORD *)a2 + 28),
               a2,
               a1 & 0xFFFF0000,
               a3,
               a4);
  }
  return result;
}
