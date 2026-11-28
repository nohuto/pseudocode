/*
 * XREFs of ?_EnsureScheduler@CMsgWaitForManyObjects@@AAEJXZ @ 0x69AB4813
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CMsgWaitForManyObjects::_EnsureScheduler@<eax>(CMsgWaitForManyObjects *this@<ecx>, int a2@<esi>)
{
  HRESULT v2; // edi
  _DWORD *v3; // ebx
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 288);
  if ( !*((_DWORD *)this + 72) )
  {
    v2 = SHCoCreateInstance(0, &CLSID_ShellTaskScheduler, 0, &_GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             5,
             a2);
      if ( v2 >= 0 )
      {
        v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               v3);
        if ( v2 >= 0 )
          (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(*(_DWORD *)*v3 + 24))(
            *(_DWORD *)(*(_DWORD *)*v3 + 24),
            *v3,
            1,
            60000);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v2;
}
