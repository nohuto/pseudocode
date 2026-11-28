/*
 * XREFs of ?Search@?$CDSA_Base@UCMCIndex@@@@QBEHPBUCMCIndex@@HP6GH00J@ZJI@Z @ 0x69C3D9F5
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AAEJXZ @ 0x69C3E554 (-_GetMatches@CMCSearchJob@@AAEJXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_IndexStringCompare@CMCSearchJob@@CGHPBUCMCIndex@@0J@Z @ 0x69C3EB02 (-s_IndexStringCompare@CMCSearchJob@@CGHPBUCMCIndex@@0J@Z.c)
 */

int __thiscall CDSA_Base<CMCIndex>::Search(HDSA *this, struct CMCIndex *a2, int a3, int a4, int a5, int a6)
{
  int v6; // edi
  int v7; // ebx
  int v8; // ebx
  int v9; // esi
  const struct CMCIndex *ItemPtr; // eax
  int v11; // eax
  int v12; // ebx
  const struct CMCIndex *v13; // eax
  HDSA *v15; // [esp+Ch] [ebp-4h]

  v6 = 0;
  v15 = this;
  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = v7 - 1;
  v9 = 0;
  if ( v8 < 0 )
    return v9;
  do
  {
    v9 = (v8 + v6) / 2;
    ItemPtr = (const struct CMCIndex *)g_pfn_DSA_GetItemPtr(*this, v9);
    v11 = CMCSearchJob::s_IndexStringCompare(a2, ItemPtr, a5);
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
      {
        if ( v9 > 0 )
        {
          do
          {
            v12 = v9 - 1;
            v13 = (const struct CMCIndex *)g_pfn_DSA_GetItemPtr(*v15, v9 - 1);
            if ( CMCSearchJob::s_IndexStringCompare(a2, v13, a5) )
              break;
            --v9;
          }
          while ( v12 > 0 );
        }
        return v9;
      }
      v6 = v9 + 1;
    }
    else
    {
      v8 = v9 - 1;
    }
    this = v15;
  }
  while ( v6 <= v8 );
  if ( v11 <= 0 )
    return v9;
  return v6;
}
