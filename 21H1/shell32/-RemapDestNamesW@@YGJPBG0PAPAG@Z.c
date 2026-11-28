/*
 * XREFs of ?RemapDestNamesW@@YGJPBG0PAPAG@Z @ 0x69C08767
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z @ 0x69C0A1FE (-_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE (-Append@CMultiSzBuilderW@@QAEJPBG@Z.c)
 */

HRESULT __userpurge RemapDestNamesW@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  const WCHAR *v5; // ebx
  int v6; // eax
  void *v7; // esi
  HRESULT v8; // edi
  unsigned int v9; // kr00_4
  size_t v11; // [esp-Ch] [ebp-248h]
  const WCHAR *v12; // [esp+0h] [ebp-23Ch]
  _DWORD v14[3]; // [esp+18h] [ebp-224h] BYREF
  WCHAR pszPathOut[266]; // [esp+24h] [ebp-218h] BYREF
  int v16; // [esp+238h] [ebp-4h]

  v5 = a1;
  v6 = a2;
  v7 = 0;
  v8 = 1;
  *(_DWORD *)a3 = 0;
  if ( a1 )
  {
    memset(v14, 0, sizeof(v14));
    v16 = 0;
    do
    {
      if ( !*v5 )
        break;
      HIDWORD(v11) = v6;
      LODWORD(v11) = 260;
      v8 = PathCchCombine(pszPathOut, v11, v5, v12);
      if ( v8 >= 0 )
        v8 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v14, pszPathOut);
      v9 = wcslen(v5);
      v6 = a2;
      v5 += v9 + 1;
    }
    while ( v8 >= 0 );
    if ( v8 )
      v7 = (void *)v14[0];
    else
      *(_DWORD *)a3 = v14[0];
    v16 = 1;
    CoTaskMemFree(v7);
  }
  return v8;
}
