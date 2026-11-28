/*
 * XREFs of ?PathCchRemoveBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5FA14
 * Callers:
 *     ?PathCchStripToRootA@@YGJPADI@Z @ 0x69A5FB2F (-PathCchStripToRootA@@YGJPADI@Z.c)
 * Callees:
 *     ?PathCchIsRootA@@YGHPBD@Z @ 0x69A5F98D (-PathCchIsRootA@@YGHPBD@Z.c)
 */

int __userpurge PathCchRemoveBackslashExA@<eax>(
        unsigned int a1@<edx>,
        char *a2@<ecx>,
        char *a3,
        unsigned int a4,
        char **a5,
        unsigned int *a6)
{
  unsigned int v7; // esi
  int v9; // ebx
  LPSTR v10; // esi

  v7 = strlen(a2);
  if ( v7 >= a1 )
    return -2147024809;
  v9 = 1;
  if ( v7 )
  {
    v10 = CharPrevA(a2, &a2[v7]);
    if ( *v10 == 92 && !PathCchIsRootA((BYTE *)a2) )
    {
      v9 = 0;
      *v10 = 0;
    }
  }
  return v9;
}
