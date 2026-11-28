/*
 * XREFs of ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z @ 0x6995C130 (-SetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PBUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0 (-GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z.c)
 *     ?EnsureVisible@CListViewHost@@UAGJABUtagLCITEM@@@Z @ 0x69976F80 (-EnsureVisible@CListViewHost@@UAGJABUtagLCITEM@@@Z.c)
 *     ?EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z @ 0x69C017F0 (-EditItemLabel@CListViewHost@@UAGJPBUtagLCITEM@@PBUtagPOINT@@@Z.c)
 *     ?RedrawItem@CListViewHost@@UAGJABUtagLCITEM@@@Z @ 0x69C03310 (-RedrawItem@CListViewHost@@UAGJABUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::_IndexFromLCITEM(CListViewHost *this, const struct tagLCITEM *a2)
{
  int v2; // ebx
  struct IUnknown *v4; // [esp+0h] [ebp-2Ch]
  struct IUnknown *v5; // [esp+4h] [ebp-28h]
  int v7; // [esp+14h] [ebp-18h] BYREF
  struct IItem *v8[5]; // [esp+18h] [ebp-14h] BYREF

  v2 = -1;
  if ( *(_DWORD *)a2 )
  {
    v8[0] = 0;
    v8[4] = 0;
    if ( CListViewHost::_GetItem(this, *((_DWORD *)a2 + 1), v8) >= 0
      && (SHIsSameObject(v4, v5)
       || (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, int *))(*(_DWORD *)v8[0] + 24))(
            *(_DWORD *)(*(_DWORD *)v8[0] + 24),
            v8[0],
            *(_DWORD *)a2,
            &v7) >= 0
       && !v7) )
    {
      v2 = *((_DWORD *)a2 + 1);
    }
    if ( *((_DWORD *)a2 + 1) == -1 )
      v2 = CListViewHost::ItemToListViewIndex(this, *(struct IItem **)a2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  return v2;
}
