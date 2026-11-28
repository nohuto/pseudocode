/*
 * XREFs of ?_InitRecycleBin@CFSTransfer@@AAEJXZ @ 0x69C18A35
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C174FF (-_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PA_N@Z @ 0x69C18C6B (-_IsAllowedRecycleBinOperation@CFSTransfer@@AAEJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelpe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CFSTransfer::_InitRecycleBin@<eax>(CFSTransfer *this@<ecx>, int a2@<esi>)
{
  HRESULT v2; // edi
  IUnknown **v3; // ebx
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (IUnknown **)((char *)this + 700);
  if ( !*((_DWORD *)this + 175) )
  {
    v2 = SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
    if ( v2 >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v6,
             a2) >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               *((_DWORD *)this + 25));
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      if ( v2 >= 0 )
        IUnknown_Set(v3, (IUnknown *)ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v2;
}
