/*
 * XREFs of ?Next@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGJKPAUtagMCSTRING@@PAK@Z @ 0x69B39D00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall CEnumAny<IEnumMCString,tagMCSTRING>::Next(int a1, unsigned int a2, char *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // eax
  size_t v7; // [esp-4h] [ebp-Ch]

  v4 = 0;
  LODWORD(v7) = 8 * a2;
  memset(a3, 0, v7);
  if ( a2 )
  {
    v5 = a1;
    do
    {
      if ( !(*(int (__thiscall **)(int, char *))(*(_DWORD *)v5 + 32))(a1, a3) )
        break;
      v5 = a1;
      a3 += 8;
      ++*(_DWORD *)(a1 + 8);
      ++v4;
    }
    while ( v4 < a2 );
  }
  if ( a4 )
    *a4 = v4;
  return a2 != v4;
}
