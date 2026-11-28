/*
 * XREFs of ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18005D078
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x180032CA8 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18003FB10 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x180032F50 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005CADC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18005D420 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnVisibleColumnsChanged(CListViewHost *this)
{
  unsigned int ListViewColumnCount; // ebx
  unsigned int i; // ebx
  unsigned int v4; // r8d
  __int64 v5; // rax
  signed int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  struct _tagpropertykey v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-28h] BYREF
  int v10; // [rsp+68h] [rbp-18h]

  CListViewHost::_SetRedraw(this, 0);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 131) + 120LL))(
         *((_QWORD *)this + 131),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v7) >= 0 )
  {
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    (*(void (__fastcall **)(__int64, signed int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    while ( (--ListViewColumnCount & 0x80000000) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 536LL))(
        *((_QWORD *)this + 114),
        ListViewColumnCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 131) + 208LL))(
      *((_QWORD *)this + 131),
      0LL,
      0LL,
      v9);
    for ( i = 0; (int)i < v6; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 32LL))(v7, i, &v8) >= 0 )
      {
        if ( v8.pid != v10 )
          goto LABEL_8;
        v5 = *(_QWORD *)&v8.fmtid.Data1 - v9[0];
        if ( *(_QWORD *)&v8.fmtid.Data1 == v9[0] )
          v5 = *(_QWORD *)v8.fmtid.Data4 - v9[1];
        if ( v5 )
LABEL_8:
          v4 = i;
        else
          v4 = 0;
        CListViewHost::_AddColumnToListView(this, &v8, v4, i);
      }
    }
  }
  CListViewHost::_SetRedraw(this, 1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
}
