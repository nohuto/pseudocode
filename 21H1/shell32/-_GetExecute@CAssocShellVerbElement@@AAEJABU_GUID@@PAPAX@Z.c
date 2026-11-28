/*
 * XREFs of ?_GetExecute@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70218
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69A6F180 (-QueryObject@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IInitializeCommand_InitializeWithAssocElement@12 @ 0x69A6527D (_IInitializeCommand_InitializeWithAssocElement@12.c)
 */

HRESULT __userpurge CAssocShellVerbElement::_GetExecute@<eax>(
        CAssocShellVerbElement *this@<ecx>,
        int a2@<esi>,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // edi
  char *v6; // ebx
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = SHCoCreateInstance(0, &CLSID_ExecuteAssociation, 0, &_GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &ppv);
  if ( v5 >= 0 )
  {
    v6 = this != 0 ? (char *)((unsigned int)this + 4) : 0;
    v5 = (*(int (__thiscall **)(_DWORD, void *, char *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           v6,
           a2);
    if ( v5 >= 0 )
    {
      v5 = IInitializeCommand_InitializeWithAssocElement(ppv, v6);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(**(_DWORD **)ppv, ppv, a3, a4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
