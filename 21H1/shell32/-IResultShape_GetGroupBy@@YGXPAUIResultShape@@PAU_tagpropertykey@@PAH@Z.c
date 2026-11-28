/*
 * XREFs of ?IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z @ 0x69A40B8C
 * Callers:
 *     ?SetResultShape@CDefView@@UAGJPAUIResultShape@@@Z @ 0x69A457D0 (-SetResultShape@CDefView@@UAGJPAUIResultShape@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AAEHXZ @ 0x69C0536E (-_IsMultiValueGrouped@CListViewHost@@AAEHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsSortAscending@@YGHPAUIResultShape@@@Z @ 0x69A419DF (-IsSortAscending@@YGHPAUIResultShape@@@Z.c)
 */

void __userpurge IResultShape_GetGroupBy(
        PROPERTYKEY *a1@<edx>,
        int a2@<ecx>,
        struct IResultShape *a3,
        struct _tagpropertykey *a4,
        int *a5)
{
  struct IResultShape *v5; // [esp+0h] [ebp-40h]
  unsigned int v7[5]; // [esp+18h] [ebp-28h] BYREF
  int v8[5]; // [esp+2Ch] [ebp-14h] BYREF

  v8[0] = 0;
  qmemcpy(a1, &PKEY_Null, sizeof(PROPERTYKEY));
  *(_DWORD *)a3 = 1;
  v8[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, GUID *, int *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         a2,
         v7,
         &_GUID_6bc63938_8254_4965_9680_565933185060,
         v8) >= 0 )
  {
    qmemcpy(a1, v7, sizeof(PROPERTYKEY));
    *(_DWORD *)a3 = IsSortAscending(v5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
}
