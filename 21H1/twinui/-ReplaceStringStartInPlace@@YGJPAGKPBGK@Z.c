/*
 * XREFs of ?ReplaceStringStartInPlace@@YGJPAGKPBGK@Z @ 0x103F3EB0
 * Callers:
 *     _PiiFilterExecute@16 @ 0x103F3FAD (_PiiFilterExecute@16.c)
 * Callees:
 *     <none>
 */

int __userpurge ReplaceStringStartInPlace@<eax>(
        unsigned int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  int v6; // edi
  unsigned int v7; // esi
  int v8; // ebx
  unsigned int v9; // edx
  unsigned __int16 *v10; // edi
  unsigned __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // edi
  unsigned __int16 *v14; // edx
  unsigned __int16 v15; // ax
  char *v16; // edi

  v6 = 0;
  v7 = wcslen(a3);
  v8 = a4 - v7;
  if ( a1 < wcslen(a2) - (a4 - v7) )
    return -1073741789;
  if ( v8 <= 0 )
  {
    if ( v8 >= 0 )
      goto LABEL_14;
    v12 = wcslen(a2);
    v13 = v12 - v8;
    if ( v12 - v8 >= v7 )
    {
      v14 = &a2[v12];
      do
      {
        v15 = *v14--;
        a2[v13--] = v15;
      }
      while ( v13 >= v7 );
    }
  }
  else
  {
    v9 = v7;
    if ( v7 >= a1 )
      goto LABEL_14;
    v10 = &a2[a4];
    do
    {
      v11 = *v10;
      a2[v9] = *v10;
      if ( !v11 )
        break;
      ++v9;
      ++v10;
    }
    while ( v9 < a1 );
  }
  v6 = 0;
LABEL_14:
  if ( v7 )
  {
    v16 = (char *)((char *)a3 - (char *)a2);
    do
    {
      *a2 = *(unsigned __int16 *)((char *)a2 + (_DWORD)v16);
      ++a2;
      --v7;
    }
    while ( v7 );
    return 0;
  }
  return v6;
}
