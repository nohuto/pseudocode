/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitor::IsEqualNoLock(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  int v4; // [esp+10h] [ebp-14h] BYREF
  int v5[4]; // [esp+14h] [ebp-10h] BYREF

  v5[0] = 0;
  *a3 = 0;
  v5[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  if ( (**(int (__thiscall ***)(_DWORD, struct IImmersiveMonitor *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         v5) >= 0
    && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5[0] + 64))(
         *(_DWORD *)(*(_DWORD *)v5[0] + 64),
         v5[0],
         &v4) >= 0 )
  {
    *a3 = *(_DWORD *)(*((_DWORD *)this + 10) + 4) == v4;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return 0;
}
