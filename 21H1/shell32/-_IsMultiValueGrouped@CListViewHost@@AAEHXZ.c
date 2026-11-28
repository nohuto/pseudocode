/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AAEHXZ @ 0x69C0536E
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AAEXXZ @ 0x69C04741 (-_EnableGroupView@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z @ 0x69A40B8C (-IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z.c)
 */

int __thiscall CListViewHost::_IsMultiValueGrouped(CListViewHost *this)
{
  int v1; // edi
  struct _tagpropertykey *v3; // [esp+0h] [ebp-3Ch]
  int *v4; // [esp+4h] [ebp-38h]
  _BYTE v5[4]; // [esp+10h] [ebp-2Ch] BYREF
  PROPERTYKEY v6; // [esp+14h] [ebp-28h] BYREF
  int v7[5]; // [esp+28h] [ebp-14h] BYREF

  v1 = 0;
  v7[0] = 0;
  v7[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int *))(**((_DWORD **)this + 132) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 132) + 12),
         *((_DWORD *)this + 132),
         &_GUID_6bc63938_8254_4965_9680_565933185060,
         v7) >= 0 )
  {
    IResultShape_GetGroupBy(&v6, v7[0], (struct IResultShape *)v5, v3, v4);
    v1 = GetPropertyTypeFlags(&v6, 1) & 1;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v7);
  return v1;
}
