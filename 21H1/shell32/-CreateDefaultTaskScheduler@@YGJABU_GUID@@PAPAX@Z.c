/*
 * XREFs of ?CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z @ 0x69B31393
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880 (-StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AAEJXZ @ 0x698D8492 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CreateDefaultTaskScheduler@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF

  *a1 = 0;
  v4 = SHCoCreateInstance(0, &CLSID_ShellTaskScheduler, 0, &_GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           5,
           a3);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v8);
      if ( v4 >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v8 + 24))(
          *(_DWORD *)(*(_DWORD *)v8 + 24),
          v8,
          1,
          60000);
        v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v8)(**(_DWORD **)v8, v8, a2, a1);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
