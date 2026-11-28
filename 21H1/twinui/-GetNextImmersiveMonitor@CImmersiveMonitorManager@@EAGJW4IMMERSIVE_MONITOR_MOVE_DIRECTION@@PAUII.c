/*
 * XREFs of ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUIImmersiveMonitor@@PAPAU3@@Z @ 0x102D7890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z @ 0x102D8A23 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z.c)
 *     _DPA_GetPtrIndex@8 @ 0x103D7A10 (_DPA_GetPtrIndex@8.c)
 */

int __stdcall CImmersiveMonitorManager::GetNextImmersiveMonitor(int a1, int a2, _DWORD **a3, _DWORD *a4)
{
  int v4; // esi
  int PtrIndex; // eax
  unsigned int v6; // edx
  struct _DPA *v8; // [esp-Ch] [ebp-40h]
  const void *pData[3]; // [esp+10h] [ebp-24h] BYREF
  int v10; // [esp+1Ch] [ebp-18h] BYREF
  _BYTE v11[4]; // [esp+20h] [ebp-14h] BYREF
  int v12[4]; // [esp+24h] [ebp-10h] BYREF

  v4 = -2147019873;
  *a4 = 0;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *(_DWORD *)(a1 + 164) > 1u )
  {
    v12[0] = 0;
    v12[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
           **a3,
           a3,
           &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
           v12);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v12[0] + 64))(
             *(_DWORD *)(*(_DWORD *)v12[0] + 64),
             v12[0],
             v11);
      if ( v4 >= 0 )
      {
        pData[0] = 0;
        pData[2] = v11;
        v8 = *(struct _DPA **)(a1 + 80);
        pData[1] = (const void *)1;
        g_pfn_DPA_EnumCallback(v8, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, pData);
        PtrIndex = DPA_GetPtrIndex(*(HDPA *)(a1 + 80), pData[0]);
        if ( a2 == 1 )
        {
          v6 = (unsigned int)(PtrIndex + 1) % *(_DWORD *)(a1 + 164);
        }
        else if ( PtrIndex <= 0 )
        {
          v6 = *(_DWORD *)(a1 + 164) - 1;
        }
        else
        {
          v6 = PtrIndex - 1;
        }
        v10 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 80) + 4) + 4 * v6) + 4);
        CImmersiveMonitorManager::_FindImmersiveMonitor(
          a1 - 48,
          1,
          &v10,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          a4);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v4;
}
