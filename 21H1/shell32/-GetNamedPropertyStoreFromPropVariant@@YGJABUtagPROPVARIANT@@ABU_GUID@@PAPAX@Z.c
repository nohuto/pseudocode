/*
 * XREFs of ?GetNamedPropertyStoreFromPropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x69B59F21
 * Callers:
 *     ?GetOriginURLFromExpandoProperties@@YGJPAUIShellItem@@PAPAG@Z @ 0x69B59FC6 (-GetOriginURLFromExpandoProperties@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x698F8B77 (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetNamedPropertyStoreFromPropVariant@<eax>(
        int a1@<ecx>,
        const struct tagPROPVARIANT *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // edi
  void *v6; // ecx
  void *ppv; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  *(_DWORD *)&a2->vt = 0;
  if ( *(_WORD *)a1 != 66 || !*(_DWORD *)(a1 + 8) )
    return -2147467259;
  ppv = 0;
  v9 = 0;
  v5 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    v5 = IUnknown_LoadFromStream(*(_DWORD *)(a1 + 8), (_DWORD **)ppv);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const struct tagPROPVARIANT *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             a2);
    IStream_Reset(*(IStream **)(a1 + 8));
  }
  v9 = -1;
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v5;
}
