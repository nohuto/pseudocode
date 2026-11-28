/*
 * XREFs of ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x180453A2C
 * Callers:
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044F4E0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180032EC0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x180032F50 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     IsFilteredByProperty @ 0x18005D1D4 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateFilterColumnUI(CListViewHost *this)
{
  unsigned int v2; // edi
  unsigned int ListViewColumnCount; // esi
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // r14d
  unsigned int v7; // eax
  __int64 v8; // rcx
  _OWORD v9[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h]
  struct _tagpropertykey v11; // [rsp+68h] [rbp+1Fh] BYREF

  v2 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             1LL,
             v2,
             &v11) < 0 )
        goto LABEL_10;
      v4 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v2);
      v5 = *((_QWORD *)this + 114);
      v6 = v4;
      memset(v9, 0, sizeof(v9));
      v10 = 0LL;
      LODWORD(v9[0]) = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v5 + 488LL))(v5, v4, v9) < 0 )
        goto LABEL_10;
      if ( (unsigned int)IsFilteredByProperty(
                           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 110),
                           *((_QWORD *)this + 106),
                           &v11) )
      {
        if ( (DWORD1(v9[0]) & 0x2000000) == 0 )
        {
          v7 = DWORD1(v9[0]) | 0x2000000;
LABEL_9:
          v8 = *((_QWORD *)this + 114);
          DWORD1(v9[0]) = v7;
          (*(void (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v8 + 496LL))(v8, v6, v9);
        }
      }
      else if ( (DWORD1(v9[0]) & 0x2000000) != 0 )
      {
        v7 = DWORD1(v9[0]) & 0xFDFFFFFF;
        goto LABEL_9;
      }
LABEL_10:
      ++v2;
    }
    while ( v2 < ListViewColumnCount );
  }
}
