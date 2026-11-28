/*
 * XREFs of ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800FAA64
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800FB600 (PathRemoveFileSpecA.c)
 * Callees:
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800FA25C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800FA9C4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800FAB20 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchRemoveFileSpecA(char *a1, const char *a2)
{
  int v3; // ebx
  char *v4; // rdi
  CHAR *i; // rcx
  LPSTR v6; // rax
  unsigned __int64 *v7; // r9
  char *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = (char *)a2;
  if ( !a1 )
    return 2147942487LL;
  v3 = PathCchSkipRootA(a1, (const char **)&v9);
  if ( v3 >= 0 )
  {
    v4 = v9;
  }
  else
  {
    v4 = a1;
    v3 = 0;
  }
  if ( v4 >= a1 + 0x8000 )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    for ( i = v4; ; i = v6 + 1 )
    {
      v6 = MbsChrWorker(i);
      if ( !v6 )
        break;
      v4 = v6;
      if ( v6 >= a1 + 0x8000 )
      {
        v3 = -2147024809;
        break;
      }
    }
    if ( v3 >= 0 )
    {
      if ( *v4 )
      {
        *v4 = 0;
        PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v7);
        return 0;
      }
      else
      {
        return (unsigned int)PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v7);
      }
    }
  }
  return (unsigned int)v3;
}
