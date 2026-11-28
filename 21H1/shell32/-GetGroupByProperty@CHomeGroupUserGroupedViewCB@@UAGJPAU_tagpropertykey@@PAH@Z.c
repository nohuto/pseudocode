/*
 * XREFs of ?GetGroupByProperty@CHomeGroupUserGroupedViewCB@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69C47330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHomeGroupUserGroupedViewCB::GetGroupByProperty(
        CHomeGroupUserGroupedViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  int v3; // esi
  void *v5[5]; // [esp+14h] [ebp-14h] BYREF

  v5[0] = 0;
  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  *a3 = 1;
  v5[4] = 0;
  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
         ***((_DWORD ***)this + 8),
         *((_DWORD *)this + 8),
         &_GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *, int *))(*(_DWORD *)v5[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 16),
           v5[0],
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v3;
}
