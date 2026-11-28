/*
 * XREFs of ?_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z @ 0x69C06653
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z @ 0x6996585C (-SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z.c)
 * Callees:
 *     ?GetItemGroupCount@CListViewHost@@UAGJHPAH@Z @ 0x698D5360 (-GetItemGroupCount@CListViewHost@@UAGJHPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00 (-GetItemGroup@CListViewHost@@UAGJHHPAH@Z.c)
 */

int __thiscall CSelectionManager::_ValidateGroupIndex(
        CSelectionManager *this,
        struct CListViewHost *a2,
        unsigned int a3,
        int a4)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v8; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+Ch] [ebp-8h] BYREF

  v4 = -1;
  if ( (*((_DWORD *)a2 + 123) & 0x200) != 0 )
  {
    v5 = -1;
    if ( CListViewHost::GetItemGroupCount((struct CListViewHost *)((char *)a2 + 8), a3, &v9) < 0 )
      return v5;
    v6 = 0;
    if ( v9 <= 0 )
    {
      return v5;
    }
    else
    {
      while ( v4 == -1 )
      {
        if ( CListViewHost::GetItemGroup((struct CListViewHost *)((char *)a2 + 8), a3, v6, &v8) >= 0 )
        {
          if ( a4 == v8 )
          {
            v4 = a4;
          }
          else if ( !v6 )
          {
            v5 = v8;
          }
        }
        if ( ++v6 >= v9 )
        {
          if ( v4 != -1 )
            return v4;
          return v5;
        }
      }
    }
  }
  return v4;
}
