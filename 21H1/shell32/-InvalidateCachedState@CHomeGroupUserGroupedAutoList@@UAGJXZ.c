/*
 * XREFs of ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UAGJXZ @ 0x69C47FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z @ 0x69C477E0 (-GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CHomeGroupUserGroupedAutoList::InvalidateCachedState(CHomeGroupUserGroupedAutoList *this)
{
  HRESULT Scope; // edi
  void *v3; // [esp+4h] [ebp-Ch] BYREF
  void *v4; // [esp+8h] [ebp-8h] BYREF

  Scope = CHomeGroupUserGroupedAutoList::GetScope(
            (int)this - 4,
            0,
            (int)&_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v3);
  if ( Scope >= 0
    && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v3)(
         **(_DWORD **)v3,
         v3,
         &_GUID_cd17328b_e4ef_4215_a92d_62a914658f82,
         &v4) >= 0 )
  {
    Scope = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return Scope;
}
