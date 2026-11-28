/*
 * XREFs of ?_OnColumnOrderChanged@CListViewHost@@AAEXXZ @ 0x69C057A1
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?_GetKeyForListViewColumn@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C04F70 (-_GetKeyForListViewColumn@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z.c)
 */

void __thiscall CListViewHost::_OnColumnOrderChanged(CListViewHost *this)
{
  unsigned int ListViewColumnCount; // ebx
  int KeyForListViewColumn; // eax
  unsigned int v4; // esi
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // esi
  PVOID ItemPtr; // eax
  void (__thiscall *v9)(_DWORD, _DWORD, int, void *, int); // ecx
  HDSA hdsa; // [esp+8h] [ebp-20h] BYREF
  void *v11; // [esp+Ch] [ebp-1Ch] BYREF
  struct _tagpropertykey pitem; // [esp+10h] [ebp-18h] BYREF

  hdsa = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( CDSA_Base<MVPTOKENDATA>::Create(&hdsa, ListViewColumnCount) )
  {
    KeyForListViewColumn = 0;
    v4 = 0;
    do
    {
      if ( v4 >= ListViewColumnCount )
        break;
      v5 = CListViewHost::_ColumnOrderToIndex(this, v4);
      KeyForListViewColumn = CListViewHost::_GetKeyForListViewColumn(this, v5, &pitem);
      if ( KeyForListViewColumn >= 0 )
        KeyForListViewColumn = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, &pitem, v6);
      ++v4;
    }
    while ( KeyForListViewColumn >= 0 );
    if ( KeyForListViewColumn >= 0 )
    {
      if ( hdsa )
        v7 = *(_DWORD *)hdsa;
      else
        v7 = 0;
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
      if ( (int)PSCreatePropertyKeyStore(ItemPtr, v7, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v11) >= 0 )
      {
        v9 = *(void (__thiscall **)(_DWORD, _DWORD, int, void *, int))(**((_DWORD **)this + 156) + 64);
        v9(v9, *((_DWORD *)this + 156), 1, v11, 1);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
    }
  }
  CDSA_Base<_GUID>::Destroy(&hdsa);
}
