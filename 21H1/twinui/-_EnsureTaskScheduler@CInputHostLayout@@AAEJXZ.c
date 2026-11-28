/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AAEJXZ @ 0x100D7F76
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@@@Z @ 0x100D7F00 (-_SubmitWindowNotificationTask@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@PAUIUnknown@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z @ 0x100D8037 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z.c)
 */

int __usercall CInputHostLayout::_EnsureTaskScheduler@<eax>(struct _GUID *this@<ecx>, unsigned int a2@<edi>)
{
  int Instance; // ebx
  _DWORD **v3; // esi
  _DWORD **v4; // ebx
  unsigned int v5; // eax
  struct TaskScheduler **v7; // [esp+0h] [ebp-14h]
  unsigned int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  Instance = 0;
  if ( !this[7].Data1 )
  {
    v9 = 0;
    Instance = shell::TaskScheduler::CreateInstance(this, (unsigned int)&v9, a2, v7);
    if ( Instance < 0 )
    {
      v3 = (_DWORD **)v9;
    }
    else
    {
      v10 = 0;
      v3 = (_DWORD **)v9;
      v4 = *(_DWORD ***)(v9 + 16);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      Instance = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v4)(
                   **v4,
                   v4,
                   &_GUID_a8272e00_a569_40d2_9dac_b7756fa092c4,
                   &v10);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 12))(
                     *(_DWORD *)(*(_DWORD *)v10 + 12),
                     v10,
                     3);
        if ( Instance >= 0 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)&this[6].Data4[4]);
          if ( !this[7].Data1 )
          {
            v5 = (unsigned int)v3;
            v3 = 0;
            this[7].Data1 = v5;
          }
          ReleaseSRWLockExclusive((PSRWLOCK)&this[6].Data4[4]);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3[4] + 8))(*(_DWORD *)(*v3[4] + 8), v3[4]);
      operator delete(v3);
    }
  }
  return Instance;
}
