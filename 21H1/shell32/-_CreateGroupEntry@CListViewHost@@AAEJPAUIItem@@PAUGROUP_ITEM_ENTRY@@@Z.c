/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AAEJI@Z @ 0x69C05CCD (-_PrimeGroupCollection@CListViewHost@@AAEJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCViewGroup@@@Z @ 0x69C01580 (-CViewGroup_CreateInstance@@YGJPAVCListViewHost@@PAUIItem@@PAUIResultShape@@PAUHWND__@@PAPAVCVie.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 */

int __thiscall CListViewHost::_CreateGroupEntry(CListViewHost *this, struct IItem *a2, struct GROUP_ITEM_ENTRY *a3)
{
  int Instance; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, GUID *, IUnknown **); // ecx
  HWND v7; // [esp+0h] [ebp-2Ch]
  struct CViewGroup **v8; // [esp+4h] [ebp-28h]
  IUnknown *punk[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 1) = a2;
  (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  Instance = WrapSinkAndAdviseItem(
               *((_DWORD *)a3 + 1),
               this != 0 ? (unsigned int)this + 48 : 0,
               *((_DWORD *)this + 120),
               (_DWORD *)a3 + 2);
  if ( Instance < 0 )
    goto LABEL_5;
  punk[0] = 0;
  v10 = 0;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, IUnknown **))(**((_DWORD **)this + 156) + 132);
  Instance = v5(v5, *((_DWORD *)this + 156), &_GUID_6bc63938_8254_4965_9680_565933185060, punk);
  if ( Instance >= 0 )
    Instance = CViewGroup_CreateInstance(a2, this, punk[0], *((HWND *)this + 120), a3, v7, v8);
  v10 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  if ( Instance < 0 )
LABEL_5:
    CListViewHost::s_ClearGroupItemEntry(a3, 0);
  return Instance;
}
