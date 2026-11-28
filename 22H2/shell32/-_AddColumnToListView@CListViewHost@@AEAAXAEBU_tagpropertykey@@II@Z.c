/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18005D420
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18005D078 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsFilteredByProperty @ 0x18005D1D4 (IsFilteredByProperty.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005D3AC (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h]
  unsigned int v12; // [rsp+68h] [rbp-98h] BYREF
  struct IListControlHost *v13; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[528]; // [rsp+90h] [rbp-70h] BYREF

  v12 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  LODWORD(v8) = 239;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 131) + 136LL))(
    *((_QWORD *)this + 131),
    a2,
    v14,
    260LL);
  *(_QWORD *)&v9 = v14;
  DWORD1(v10) = a4;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 144LL))(
    *((_QWORD *)this + 131),
    a2,
    (char *)&v8 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v8 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    2LL,
    a2,
    (char *)&v10 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    1LL,
    a2,
    (char *)&v10 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 216LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v9 + 12);
  if ( (WORD2(v8) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      2LL,
      2LL);
    DWORD1(v8) &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 110),
                       *((_QWORD *)this + 106),
                       a2) )
    DWORD1(v8) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 114) + 528LL))(
         *((_QWORD *)this + 114),
         v12,
         &v8,
         &v12) >= 0 )
  {
    if ( *((_DWORD *)this + 259) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 114) + 576LL))(
        *((_QWORD *)this + 114),
        v12,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v13 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v13) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v13 + 176LL))(v13);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_AddColumn_Info);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  }
}
