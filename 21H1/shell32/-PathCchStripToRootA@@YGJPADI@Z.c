/*
 * XREFs of ?PathCchStripToRootA@@YGJPADI@Z @ 0x69A5FB2F
 * Callers:
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5FA14 (-PathCchRemoveBackslashExA@@YGJPADIPAPADPAI@Z.c)
 *     ?PathCchSkipRootA@@YGJPBDPAPBD@Z @ 0x69A5FA64 (-PathCchSkipRootA@@YGJPBDPAPBD@Z.c)
 */

int __usercall PathCchStripToRootA@<eax>(unsigned int a1@<edx>, BYTE *a2@<ecx>, char **a3@<ebx>)
{
  int v5; // ebx
  char *v7; // [esp-Ch] [ebp-18h]
  unsigned int v8; // [esp-8h] [ebp-14h]
  char **v9; // [esp-4h] [ebp-10h]
  unsigned int *v10; // [esp+0h] [ebp-Ch]
  BYTE *v11; // [esp+8h] [ebp-4h] BYREF

  if ( !a2 || !a1 || a1 > 0x8000 )
    return -2147024809;
  v9 = a3;
  v5 = PathCchSkipRootA(a2, (LPSTR *)&v11);
  if ( v5 < 0 )
    goto LABEL_12;
  if ( v11 >= &a2[a1] )
    v5 = -2147024809;
  if ( v5 < 0 )
    goto LABEL_12;
  v8 = (unsigned int)&a2[a1];
  v7 = (char *)&a2[a1];
  if ( *v11 )
  {
    v5 = 0;
    *v11 = 0;
    PathCchRemoveBackslashExA(a1, (char *)a2, v7, v8, v9, v10);
  }
  else
  {
    v5 = PathCchRemoveBackslashExA(a1, (char *)a2, v7, v8, v9, v10);
  }
  if ( v5 < 0 )
LABEL_12:
    StringCchCopyA((char *)word_6984B622, (unsigned int)v9, (const char *)v10);
  return v5;
}
