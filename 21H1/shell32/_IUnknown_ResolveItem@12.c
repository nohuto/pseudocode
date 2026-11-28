/*
 * XREFs of _IUnknown_ResolveItem@12 @ 0x69A866E2
 * Callers:
 *     ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160 (-Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z @ 0x69BA37F0 (-s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x69C5006F (-_ResolveArray@CPublishedUsersFilesDescription@@IAEHPAUHWND__@@PAV-$CDPARelease@UIPublishedItemD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall IUnknown_ResolveItem(_DWORD *a1, int a2, _DWORD *a3)
{
  int v3; // edi
  _DWORD *v4; // eax
  void *v7[5]; // [esp+14h] [ebp-14h] BYREF

  if ( a3 )
    *a3 = 0;
  v3 = 0;
  if ( a1 )
  {
    v4 = (_DWORD *)*a1;
    v7[0] = 0;
    v3 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v4)(
           *v4,
           a1,
           &_GUID_8a313be4_50fe_40b5_8889_7c78a09c61f5,
           v7);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v7[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v7[0] + 12),
             v7[0],
             a2,
             a3);
    v7[4] = 0;
    if ( v7[0] )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7[0] + 8))(*(_DWORD *)(*(_DWORD *)v7[0] + 8), v7[0]);
  }
  return v3;
}
