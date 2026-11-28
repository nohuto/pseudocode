/*
 * XREFs of ?_UpdateFilterColumnUI@CListViewHost@@AAEXXZ @ 0x69C062B0
 * Callers:
 *     ?SetIDList@CListViewHost@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C03510 (-SetIDList@CListViewHost@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsFilteredByProperty@12 @ 0x6992B75A (_IsFilteredByProperty@12.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __usercall CListViewHost::_UpdateFilterColumnUI(CListViewHost *this@<ecx>, int a2@<esi>)
{
  unsigned int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, int, unsigned int, int *); // ecx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  size_t v8; // [esp-8h] [ebp-5Ch]
  unsigned int ListViewColumnCount; // [esp+8h] [ebp-4Ch]
  unsigned int v10; // [esp+Ch] [ebp-48h]
  int v11[5]; // [esp+10h] [ebp-44h] BYREF
  int v12; // [esp+24h] [ebp-30h] BYREF
  unsigned int v13; // [esp+28h] [ebp-2Ch]

  v3 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    HIDWORD(v8) = a2;
    do
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int, int *))(**((_DWORD **)this + 156) + 104);
      if ( v4(v4, *((_DWORD *)this + 156), 1, v3, v11) < 0 )
        goto LABEL_11;
      v5 = CListViewHost::_ColumnOrderToIndex(this, v3);
      LODWORD(v8) = 44;
      v10 = v5;
      memset(&v12, 0, v8);
      v6 = *((_DWORD *)this + 128);
      v12 = 1;
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v6 + 244))(
             *(_DWORD *)(*(_DWORD *)v6 + 244),
             v6,
             v10,
             &v12) < 0 )
        goto LABEL_11;
      if ( IsFilteredByProperty(*((LPCITEMIDLIST *)this + 122), *((_DWORD *)this + 118), (int)v11) )
      {
        if ( (v13 & 0x2000000) == 0 )
        {
          v7 = v13 | 0x2000000;
LABEL_10:
          v13 = v7;
          (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int *))(**((_DWORD **)this + 128) + 248))(
            *(_DWORD *)(**((_DWORD **)this + 128) + 248),
            *((_DWORD *)this + 128),
            v10,
            &v12);
        }
      }
      else if ( (v13 & 0x2000000) != 0 )
      {
        v7 = v13 & 0xFDFFFFFF;
        goto LABEL_10;
      }
LABEL_11:
      ++v3;
    }
    while ( v3 < ListViewColumnCount );
  }
}
