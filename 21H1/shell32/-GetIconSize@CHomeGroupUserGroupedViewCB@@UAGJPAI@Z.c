/*
 * XREFs of ?GetIconSize@CHomeGroupUserGroupedViewCB@@UAGJPAI@Z @ 0x69C47430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHomeGroupUserGroupedViewCB::GetIconSize(CHomeGroupUserGroupedViewCB *this, unsigned int *a2)
{
  int v2; // esi
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = 0;
  *a2 = -1;
  v4[4] = 0;
  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
         ***((_DWORD ***)this + 8),
         *((_DWORD *)this + 8),
         &_GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0,
         v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 24),
           v4[0],
           a2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  return v2;
}
