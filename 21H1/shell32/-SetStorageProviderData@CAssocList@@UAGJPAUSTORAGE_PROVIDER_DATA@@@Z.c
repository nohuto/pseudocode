/*
 * XREFs of ?SetStorageProviderData@CAssocList@@UAGJPAUSTORAGE_PROVIDER_DATA@@@Z @ 0x69A71630
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAssocList::SetStorageProviderData(CAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  unsigned int i; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // ecx
  void *v5; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    v5 = 0;
    v6 = 0;
    v3 = ***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(*((_DWORD *)this + 2) + 4 * i);
    if ( v3(v3, *(_DWORD *)(*((_DWORD *)this + 2) + 4 * i), &_GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, struct STORAGE_PROVIDER_DATA *))(*(_DWORD *)v5 + 16))(
        *(_DWORD *)(*(_DWORD *)v5 + 16),
        v5,
        a2);
    v6 = 1;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    v6 = -1;
  }
  return 0;
}
