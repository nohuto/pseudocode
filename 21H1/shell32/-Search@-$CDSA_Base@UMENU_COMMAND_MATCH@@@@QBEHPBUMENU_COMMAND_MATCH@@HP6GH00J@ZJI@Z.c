/*
 * XREFs of ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QBEHPBUMENU_COMMAND_MATCH@@HP6GH00J@ZJI@Z @ 0x69B16C0B
 * Callers:
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z @ 0x69B16E14 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_CompareUsers@COtherUserEnumerator@@CGHPBG0J@Z @ 0x69B169A0 (-s_CompareUsers@COtherUserEnumerator@@CGHPBG0J@Z.c)
 */

int __thiscall CDSA_Base<MENU_COMMAND_MATCH>::Search(HDSA *this, const WCHAR *p1, int a3, int a4, int a5, int a6)
{
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // ebx
  const WCHAR *ItemPtr; // eax
  int v11; // eax
  int v12; // ebx
  const WCHAR *v13; // eax
  LPARAM v15; // [esp-4h] [ebp-14h]
  HDSA *v16; // [esp+Ch] [ebp-4h]

  v16 = this;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = v6 - 1;
  if ( v9 < 0 )
    return v8;
  do
  {
    v8 = (v9 + v7) / 2;
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*this, v8);
    LODWORD(v15) = 0;
    v11 = COtherUserEnumerator::s_CompareUsers(p1, ItemPtr, v15);
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
      {
        if ( v8 > 0 )
        {
          do
          {
            v12 = v8 - 1;
            v13 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*v16, v8 - 1);
            LODWORD(v15) = 0;
            if ( COtherUserEnumerator::s_CompareUsers(p1, v13, v15) )
              break;
            --v8;
          }
          while ( v12 > 0 );
        }
        return v8;
      }
      v7 = v8 + 1;
    }
    else
    {
      v9 = v8 - 1;
    }
    this = v16;
  }
  while ( v7 <= v9 );
  if ( v11 <= 0 )
    return v8;
  return v7;
}
