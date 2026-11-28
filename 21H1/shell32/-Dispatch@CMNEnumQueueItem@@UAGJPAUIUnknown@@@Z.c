/*
 * XREFs of ?Dispatch@CMNEnumQueueItem@@UAGJPAUIUnknown@@@Z @ 0x69CE8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CMNEnumQueueItem::Dispatch(CMNEnumQueueItem *this, struct IUnknown *a2)
{
  int v2; // edi
  unsigned int v4[2]; // [esp+10h] [ebp-1Ch] BYREF
  void *v5; // [esp+18h] [ebp-14h] BYREF
  int v6; // [esp+28h] [ebp-4h]

  v5 = 0;
  v4[0] = (unsigned int)this + 16;
  v4[1] = *((_DWORD *)this + 5);
  v6 = 0;
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_5fc56bc0_bc7c_475f_b39e_bf6016d26d96,
         &v5);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           v4);
  v6 = 1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v2;
}
