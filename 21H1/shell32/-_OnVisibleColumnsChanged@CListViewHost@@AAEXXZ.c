/*
 * XREFs of ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z @ 0x6995EA94 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AAEXII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F (-_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AAEIXZ @ 0x6995ECDB (-_GetListViewColumnCount@CListViewHost@@AAEIXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

void __thiscall CListViewHost::_OnVisibleColumnsChanged(CListViewHost *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  unsigned int ListViewColumnCount; // edi
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *); // ecx
  signed int i; // edi
  unsigned int v6; // eax
  size_t v7; // [esp-4h] [ebp-54h]
  _BYTE Buf2[16]; // [esp+10h] [ebp-40h] BYREF
  int v9; // [esp+20h] [ebp-30h]
  struct _tagpropertykey Buf1; // [esp+24h] [ebp-2Ch] BYREF
  signed int v11; // [esp+38h] [ebp-18h] BYREF
  void *v12[5]; // [esp+3Ch] [ebp-14h] BYREF

  CListViewHost::_SetRedraw(this, 0);
  v12[0] = 0;
  v12[4] = 0;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**((_DWORD **)this + 156) + 60);
  if ( v2(v2, *((_DWORD *)this + 156), 1, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, v12) >= 0 )
  {
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    (*(void (__thiscall **)(_DWORD, void *, signed int *))(*(_DWORD *)v12[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v12[0] + 12),
      v12[0],
      &v11);
    while ( (--ListViewColumnCount & 0x80000000) == 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 128) + 268))(
        *(_DWORD *)(**((_DWORD **)this + 128) + 268),
        *((_DWORD *)this + 128),
        ListViewColumnCount);
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _BYTE *))(**((_DWORD **)this + 156) + 104);
    v4(v4, *((_DWORD *)this + 156), 0, 0, Buf2);
    for ( i = 0; i < v11; ++i )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, signed int, struct _tagpropertykey *))(*(_DWORD *)v12[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v12[0] + 16),
             v12[0],
             i,
             &Buf1) >= 0 )
      {
        if ( Buf1.pid != v9 || (LODWORD(v7) = 16, (v6 = memcmp(&Buf1, Buf2, v7)) != 0) )
          v6 = i;
        CListViewHost::_AddColumnToListView(this, &Buf1, v6, i);
      }
    }
  }
  CListViewHost::_SetRedraw(this, 1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
}
