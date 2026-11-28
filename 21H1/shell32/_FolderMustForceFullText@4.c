/*
 * XREFs of _FolderMustForceFullText@4 @ 0x69CB92C6
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 *     ?_ShouldDisplayFullText@CDefView@@AAEHXZ @ 0x69A51AC9 (-_ShouldDisplayFullText@CDefView@@AAEHXZ.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 */

unsigned int __usercall FolderMustForceFullText@<eax>(void **a1@<ecx>, int a2@<esi>)
{
  unsigned int v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF
  void *v6; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( IUnknown_QueryObject(
         &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         (CDefView *)a1,
         (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         (struct _GUID *)&v6,
         v4,
         (void **)v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v6 + 60))(
           *(_DWORD *)(*(_DWORD *)v6 + 60),
           v6,
           &v5,
           a2) >= 0 )
      v2 = (v5 >> 1) & 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v2;
}
