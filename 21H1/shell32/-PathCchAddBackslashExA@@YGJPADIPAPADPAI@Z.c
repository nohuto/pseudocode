/*
 * XREFs of ?PathCchAddBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5F396
 * Callers:
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 * Callees:
 *     ?StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z @ 0x69A60675 (-StringCchCopyExA@@YGJPADIPBDPAPADPAIK@Z.c)
 */

int __userpurge PathCchAddBackslashExA@<eax>(
        unsigned int a1@<edx>,
        const char *a2@<ecx>,
        char *a3,
        unsigned int *a4,
        char **a5,
        unsigned int *a6)
{
  unsigned int v8; // ecx
  unsigned int v10; // esi
  char *v11; // ecx
  int v12; // eax
  int v13; // ecx
  unsigned int *v14; // [esp+0h] [ebp-14h]
  unsigned int v15; // [esp+4h] [ebp-10h]
  char v16[4]; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v17; // [esp+10h] [ebp-4h] BYREF

  if ( a3 )
    *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = strlen(a2);
  if ( v8 >= a1 )
    return -2147024774;
  v10 = a1 - v8;
  v17 = (unsigned int)&a2[v8];
  *(_DWORD *)v16 = v10;
  if ( !v8 || *CharPrevA(a2, &a2[v8]) == 92 )
  {
    v13 = 1;
  }
  else
  {
    v12 = StringCchCopyExA(v11, (unsigned int)&v17, v16, (char **)v11, v14, v15);
    v10 = *(_DWORD *)v16;
    v13 = v12;
  }
  if ( v13 >= 0 )
  {
    if ( a3 )
      *(_DWORD *)a3 = v17;
    if ( a4 )
      *a4 = v10;
  }
  return v13;
}
