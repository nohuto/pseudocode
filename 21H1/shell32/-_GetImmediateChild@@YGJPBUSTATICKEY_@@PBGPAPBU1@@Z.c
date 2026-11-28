/*
 * XREFs of ?_GetImmediateChild@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DEE7
 * Callers:
 *     ?_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z @ 0x69C0DF3B (-_GetStaticKey@@YGJPBUSTATICKEY_@@PBGPAPBU1@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge _GetImmediateChild@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        const struct STATICKEY_ *a3,
        const unsigned __int16 *a4,
        const struct STATICKEY_ **a5)
{
  int v6; // esi
  int result; // eax
  int i; // ebx
  const WCHAR *v9; // [esp+8h] [ebp-4h]

  v9 = a1;
  v6 = 0;
  result = -2147024894;
  if ( *(_DWORD *)(a2 + 20) )
  {
    for ( i = 0; StrCmpICW(a1, *(LPCWSTR *)(*(_DWORD *)(a2 + 16) + i)); i += 32 )
    {
      a1 = v9;
      if ( (unsigned int)++v6 >= *(_DWORD *)(a2 + 20) )
        return -2147024894;
    }
    *(_DWORD *)a3 = *(_DWORD *)(a2 + 16) + 32 * v6;
    return 0;
  }
  return result;
}
