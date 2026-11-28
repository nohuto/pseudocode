/*
 * XREFs of ?_GetHexEscape@@YGXPBGPAPBGPAH@Z @ 0x69B15DD8
 * Callers:
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge _GetHexEscape(
        _DWORD *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 **a4,
        int *a5)
{
  int v5; // esi
  int v6; // edi
  unsigned int v7; // edx
  unsigned __int16 v8; // ax

  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *a2;
    if ( v7 - 48 > 9 )
      break;
    v5 = v7 + 16 * (v5 - 3);
LABEL_8:
    ++a2;
    if ( ++v6 >= 2 )
      goto LABEL_9;
  }
  v8 = *a2;
  if ( v7 >= 0x61 )
    v8 = v7 - 32;
  if ( (unsigned int)v8 - 65 <= 5 )
  {
    v5 = v8 + 16 * v5 - 55;
    goto LABEL_8;
  }
LABEL_9:
  *a1 = a2;
  *(_DWORD *)a3 = v5;
}
