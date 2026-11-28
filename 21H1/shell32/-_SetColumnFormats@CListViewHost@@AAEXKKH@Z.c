/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AAEXKKH@Z @ 0x6995EBBE
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z @ 0x6995EA94 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AAEHH@Z @ 0x6995EC87 (-_ColumnOrderToIndex@CListViewHost@@AAEHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge CListViewHost::_SetColumnFormats(
        CListViewHost *this@<ecx>,
        int a2@<esi>,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, int, unsigned int, unsigned int *); // ecx
  size_t v11; // [esp-8h] [ebp-64h]
  unsigned int ListViewColumnCount; // [esp+8h] [ebp-54h]
  unsigned int v13; // [esp+Ch] [ebp-50h]
  int v14; // [esp+10h] [ebp-4Ch]
  unsigned int v15[5]; // [esp+14h] [ebp-48h] BYREF
  int v16; // [esp+28h] [ebp-34h] BYREF
  unsigned int v17; // [esp+2Ch] [ebp-30h]
  int v18; // [esp+54h] [ebp-8h] BYREF

  v14 = 0;
  v6 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    HIDWORD(v11) = a2;
    do
    {
      v7 = CListViewHost::_ColumnOrderToIndex(this, v6);
      LODWORD(v11) = 44;
      v13 = v7;
      memset(&v16, 0, v11);
      v8 = *((_DWORD *)this + 128);
      v16 = 1;
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v8 + 244))(
             *(_DWORD *)(*(_DWORD *)v8 + 244),
             v8,
             v13,
             &v16) >= 0 )
      {
        if ( a5 )
        {
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int, unsigned int *))(**((_DWORD **)this + 156) + 104);
          if ( v10(v10, *((_DWORD *)this + 156), 1, v6, v15) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**((_DWORD **)this + 156) + 72))(
              *(_DWORD *)(**((_DWORD **)this + 156) + 72),
              *((_DWORD *)this + 156),
              v15,
              &v18);
            v14 = v18 & 3;
          }
        }
        if ( v14 != (v17 & 3) )
        {
          v9 = *((_DWORD *)this + 128);
          v17 = v14 | v17 & 0xFFFFFFFC;
          (*(void (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v9 + 248))(
            *(_DWORD *)(*(_DWORD *)v9 + 248),
            v9,
            v13,
            &v16);
        }
      }
      ++v6;
    }
    while ( v6 < ListViewColumnCount );
  }
}
