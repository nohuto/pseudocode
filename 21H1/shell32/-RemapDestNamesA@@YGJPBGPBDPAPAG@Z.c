/*
 * XREFs of ?RemapDestNamesA@@YGJPBGPBDPAPAG@Z @ 0x69C0867C
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z @ 0x69C0A1FE (-_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE (-Append@CMultiSzBuilderW@@QAEJPBG@Z.c)
 */

HRESULT __userpurge RemapDestNamesA@<eax>(
        const CHAR *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const char *a4,
        unsigned __int16 **a5)
{
  const CHAR *v5; // ebx
  HRESULT v6; // edi
  void *v7; // esi
  size_t v9; // [esp-Ch] [ebp-450h]
  const WCHAR *v10; // [esp+0h] [ebp-444h]
  _DWORD v12[3]; // [esp+18h] [ebp-42Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+24h] [ebp-420h] BYREF
  WCHAR pwszDst[266]; // [esp+22Ch] [ebp-218h] BYREF
  int v15; // [esp+440h] [ebp-4h]

  v5 = a1;
  v6 = 1;
  *(_DWORD *)a3 = 0;
  if ( a1 )
  {
    memset(v12, 0, sizeof(v12));
    v15 = 0;
    do
    {
      if ( !*v5 )
        break;
      if ( SHAnsiToUnicode(v5, pwszDst, 260) )
      {
        HIDWORD(v9) = a2;
        LODWORD(v9) = 260;
        v6 = PathCchCombine(pszPathOut, v9, pwszDst, v10);
        if ( v6 >= 0 )
          v6 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v12, pszPathOut);
      }
      else
      {
        v6 = -2147024773;
      }
      v5 += strlen(v5) + 1;
    }
    while ( v6 >= 0 );
    v7 = 0;
    if ( v6 )
      v7 = (void *)v12[0];
    else
      *(_DWORD *)a3 = v12[0];
    v15 = 1;
    CoTaskMemFree(v7);
  }
  return v6;
}
