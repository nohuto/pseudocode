/*
 * XREFs of ?GetSortColumns@CHomeGroupUserGroupedViewCB@@UAGJPAUSORTCOLUMN@@IPAI@Z @ 0x69C47B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHomeGroupUserGroupedViewCB::GetSortColumns(
        CHomeGroupUserGroupedViewCB *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[4] = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
         ***((_DWORD ***)this + 8),
         *((_DWORD *)this + 8),
         &_GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct SORTCOLUMN *, unsigned int, unsigned int *))(*(_DWORD *)v6[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 32),
           v6[0],
           a2,
           a3,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
