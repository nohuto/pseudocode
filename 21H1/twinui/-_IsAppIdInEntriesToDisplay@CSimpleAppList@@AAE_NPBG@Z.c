/*
 * XREFs of ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AAE_NPBG@Z @ 0x102B2C5B
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5 (-_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CSimpleAppList::_IsAppIdInEntriesToDisplay(CSimpleAppList *this, const WCHAR *lpString2)
{
  bool result; // al
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ecx
  int v6; // eax
  int v7; // edi
  CSimpleAppList *v8; // [esp+Ch] [ebp-8h]
  int v9; // [esp+10h] [ebp-4h]

  result = 0;
  v8 = this;
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = *((_DWORD *)this + 33);
    if ( v3 >= *(_DWORD *)(v5 + 24) )
      break;
    v6 = *(_DWORD *)(v5 + 20);
    v7 = 0;
    v9 = v6;
    if ( *(_DWORD *)(v6 + v4 + 8) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*(_DWORD *)(v6 + v4 + 4) + 4 * v7), -1, lpString2, -1, 1) != 2 )
      {
        v6 = v9;
        if ( (unsigned int)++v7 >= *(_DWORD *)(v9 + v4 + 8) )
          goto LABEL_6;
      }
      result = 1;
    }
    else
    {
LABEL_6:
      result = 0;
    }
    this = v8;
    ++v3;
    v4 += 20;
  }
  while ( !result );
  return result;
}
