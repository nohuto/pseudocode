/*
 * XREFs of ?_DoesPathMatchAnyConstituent@@YGHPBGPAUHANDLERINFO@@@Z @ 0x69BB05A5
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _DoesPathMatchAnyConstituent(const WCHAR *a1, int a2)
{
  int v4; // edi
  int result; // eax
  int *v6; // ecx
  int v7; // edx

  v4 = 0;
  for ( result = *(_DWORD *)(a2 + 36); !result; *(_DWORD *)(a2 + 36) = result )
  {
    v6 = *(int **)(a2 + 32);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v4 >= v7 )
      break;
    result = PathIsPrefixW(a1, *(LPCWSTR *)(v6[1] + 4 * v4++));
  }
  return result;
}
