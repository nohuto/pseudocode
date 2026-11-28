/*
 * XREFs of ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MAEXXZ @ 0x69CD9480 (-_FillToolbar@CSFToolbar@@MAEXXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CSFToolbar::_SortDPA(CSFToolbar *this@<ecx>, int a2@<esi>, struct _DPA *hdpa)
{
  int v4; // edx
  unsigned int v5; // ecx
  LPARAM v6; // [esp-4h] [ebp-2Ch]
  int lParam; // [esp+8h] [ebp-20h] BYREF
  int lParam_4; // [esp+Ch] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-18h]
  int v10; // [esp+14h] [ebp-14h]
  int v11; // [esp+18h] [ebp-10h]
  int v12; // [esp+1Ch] [ebp-Ch]
  int v13; // [esp+20h] [ebp-8h]

  v4 = *((_DWORD *)this + 38);
  if ( v4 && hdpa && *(_DWORD *)hdpa )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    lParam_4 = v4;
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4, a2);
    v5 = *((_DWORD *)this + 62);
    lParam = (v5 >> 11) & 1;
    if ( (v5 & 0x2000000) != 0 )
      v11 = 0x10000000;
    LODWORD(v6) = &lParam;
    DPA_Sort(hdpa, OrderItem_Compare, v6);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)lParam_4 + 8))(*(_DWORD *)(*(_DWORD *)lParam_4 + 8), lParam_4);
  }
}
