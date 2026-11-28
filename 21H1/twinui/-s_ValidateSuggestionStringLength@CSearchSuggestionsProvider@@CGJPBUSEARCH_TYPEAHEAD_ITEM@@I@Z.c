/*
 * XREFs of ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CGJPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359B34
 * Callers:
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10359680 (-UpdateSuggestions@CSearchSuggestionsProvider@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(int a1, unsigned int a2)
{
  unsigned int v3; // edx
  unsigned int v4; // ebx
  int v5; // esi
  _DWORD *v6; // edi
  char *v7; // ecx
  char *v8; // esi
  __int16 v9; // ax
  int v10; // ecx
  unsigned int v12; // [esp+Ch] [ebp-1Ch]
  int v13; // [esp+10h] [ebp-18h]
  _DWORD v14[4]; // [esp+14h] [ebp-14h]

  v3 = 0;
  v4 = 0;
  v12 = a2;
  v5 = 0;
  v13 = 0;
  v6 = (_DWORD *)(a1 + 12);
  do
  {
    if ( v4 >= a2 )
      break;
    v14[0] = *(v6 - 1);
    v14[1] = *v6;
    v14[2] = v6[1];
    v14[3] = v6[6];
    do
    {
      if ( v3 >= 4 )
        break;
      v7 = (char *)v14[v3];
      if ( !v7 )
        goto LABEL_9;
      v8 = v7 + 2;
      do
      {
        v9 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v9 );
      v10 = v7 - v8;
      v5 = -2147024809;
      if ( (unsigned int)(v10 >> 1) <= 0x200 )
LABEL_9:
        v5 = 0;
      ++v3;
    }
    while ( v5 >= 0 );
    a2 = v12;
    v4 = v13 + 1;
    v6 += 10;
    ++v13;
    v3 = 0;
  }
  while ( v5 >= 0 );
  return v5;
}
