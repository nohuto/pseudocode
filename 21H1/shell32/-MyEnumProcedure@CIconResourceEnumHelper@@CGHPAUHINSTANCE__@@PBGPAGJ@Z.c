/*
 * XREFs of ?MyEnumProcedure@CIconResourceEnumHelper@@CGHPAUHINSTANCE__@@PBGPAGJ@Z @ 0x69CF66F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

BOOL __userpurge CIconResourceEnumHelper::MyEnumProcedure@<eax>(HMODULE a1, LPCWSTR a2, LPWSTR a3, LONG_PTR a4)
{
  int v4; // esi
  int v5; // ecx
  char **v6; // edi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  v4 = 0;
  if ( (_DWORD)a4 )
  {
    v5 = *(_DWORD *)(a4 + 12);
    if ( *(_DWORD *)(a4 + 8) == v5 )
    {
      v6 = *(char ***)a4;
      if ( ((unsigned int)a3 & 0xFFFF0000) != 0 )
        StringCchCopyW(*(_DWORD *)(a4 + 4), *v6, a3, v8, v9);
      else
        *v6 = (char *)a3;
    }
    else
    {
      v4 = 1;
      *(_DWORD *)(a4 + 12) = v5 + 1;
    }
  }
  return v4;
}
