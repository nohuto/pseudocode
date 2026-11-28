/*
 * XREFs of ?QueryObject@CHomeGroupUserGroupedViewCB@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C48730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHomeGroupUserGroupedViewCB::QueryObject(
        CHomeGroupUserGroupedViewCB *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  void *v6[5]; // [esp+14h] [ebp-14h] BYREF

  *a4 = 0;
  v6[0] = 0;
  v6[4] = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 9))(
         ***((_DWORD ***)this + 9),
         *((_DWORD *)this + 9),
         &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v6[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 12),
           v6[0],
           a2,
           a3,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
