/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AAEXABU_tagpropertykey@@II@Z @ 0x6992B38F
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287 (-_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?OnColumnsChanged@CDefView@@UAGJXZ @ 0x6992B580 (-OnColumnsChanged@CDefView@@UAGJXZ.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     _IsFilteredByProperty@12 @ 0x6992B75A (_IsFilteredByProperty@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v5; // ecx
  int v6; // ecx
  void (__thiscall *v7)(_DWORD, _DWORD, _DWORD, const struct _tagpropertykey *, _BYTE *); // ecx
  void (__thiscall *v8)(_DWORD, _DWORD, int, const struct _tagpropertykey *, _BYTE *); // ecx
  void (__thiscall *v9)(_DWORD, _DWORD, int, const struct _tagpropertykey *, _BYTE *); // ecx
  void (__thiscall *v10)(_DWORD, _DWORD, _DWORD, const struct _tagpropertykey *, _BYTE *); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, unsigned int, int *, unsigned int *); // ecx
  void (__thiscall *v12)(_DWORD, _DWORD, unsigned int, int); // ecx
  int v13; // ecx
  int (__stdcall *v14)(CDefView *__hidden); // esi
  void (__thiscall *v15)(_DWORD, _DWORD, int, int, _DWORD); // ecx
  size_t v16; // [esp-4h] [ebp-270h]
  int v17; // [esp+10h] [ebp-25Ch] BYREF
  int v18; // [esp+14h] [ebp-258h] BYREF
  _BYTE v19[4]; // [esp+18h] [ebp-254h] BYREF
  _BYTE *v20; // [esp+1Ch] [ebp-250h]
  _BYTE v21[8]; // [esp+24h] [ebp-248h] BYREF
  unsigned int v22; // [esp+2Ch] [ebp-240h]
  _BYTE v23[4]; // [esp+30h] [ebp-23Ch] BYREF
  _BYTE v24[8]; // [esp+34h] [ebp-238h] BYREF
  struct IListControlHost *v25; // [esp+3Ch] [ebp-230h] BYREF
  _BYTE v26[16]; // [esp+40h] [ebp-22Ch] BYREF
  _BYTE v27[536]; // [esp+50h] [ebp-21Ch] BYREF
  int v28; // [esp+268h] [ebp-4h]

  LODWORD(v16) = 44;
  memset(&v17, 0, v16);
  v5 = *((_DWORD *)this + 156);
  v17 = 239;
  (*(void (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, _BYTE *, int))(*(_DWORD *)v5 + 68))(
    *(_DWORD *)(*(_DWORD *)v5 + 68),
    v5,
    a2,
    v27,
    260);
  v6 = *((_DWORD *)this + 156);
  v20 = v27;
  v22 = a4;
  (*(void (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, int *))(*(_DWORD *)v6 + 72))(
    *(_DWORD *)(*(_DWORD *)v6 + 72),
    v6,
    a2,
    &v18);
  v7 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, const struct _tagpropertykey *, _BYTE *))(**((_DWORD **)this + 156)
                                                                                              + 80);
  v7(v7, *((_DWORD *)this + 156), 0, a2, v19);
  v8 = *(void (__thiscall **)(_DWORD, _DWORD, int, const struct _tagpropertykey *, _BYTE *))(**((_DWORD **)this + 156)
                                                                                           + 80);
  v8(v8, *((_DWORD *)this + 156), 2, a2, v23);
  v9 = *(void (__thiscall **)(_DWORD, _DWORD, int, const struct _tagpropertykey *, _BYTE *))(**((_DWORD **)this + 156)
                                                                                           + 80);
  v9(v9, *((_DWORD *)this + 156), 1, a2, v24);
  v10 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, const struct _tagpropertykey *, _BYTE *))(**((_DWORD **)this + 156)
                                                                                               + 108);
  v10(v10, *((_DWORD *)this + 156), 0, a2, v21);
  if ( (v18 & 0x8000) != 0 )
  {
    v15 = *(void (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 128) + 324);
    v15(v15, *((_DWORD *)this + 128), 2, 2, 0);
    v18 &= ~0x8000u;
  }
  if ( IsFilteredByProperty(*((LPCITEMIDLIST *)this + 122), (int)a2) )
    v18 |= 0x2000000u;
  v11 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *, unsigned int *))(**((_DWORD **)this + 128) + 264);
  if ( v11(v11, *((_DWORD *)this + 128), a3, &v17, &a3) >= 0 )
  {
    if ( *((_DWORD *)this + 154) != 4 )
    {
      v12 = *(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**((_DWORD **)this + 128) + 288);
      v12(v12, *((_DWORD *)this + 128), a3, -2);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
    v25 = 0;
    v28 = 0;
    if ( CListViewHost::_GetHost(this, &v25) >= 0 )
    {
      v14 = *(int (__stdcall **)(CDefView *__hidden))(*(_DWORD *)v25 + 88);
      if ( v14 == CDefView::OnColumnsChanged )
        CDefView::OnColumnsChanged(v25);
      else
        ((void (__thiscall *)(_DWORD, struct IListControlHost *))v14)(*(_DWORD *)(*(_DWORD *)v25 + 88), v25);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v13,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_AddColumn_Info,
        v13,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
  }
}
