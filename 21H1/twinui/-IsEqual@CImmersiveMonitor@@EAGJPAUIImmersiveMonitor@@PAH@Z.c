/*
 * XREFs of ?IsEqual@CImmersiveMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x100B8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveMonitor@@EAGJPAK@Z @ 0x100B8F40 (-GetIdentityNoLock@CImmersiveMonitor@@EAGJPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitor::IsEqual(CImmersiveMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  int v3; // eax
  CImmersiveMonitor *v4; // esi
  int (__stdcall *v5)(CImmersiveMonitor *__hidden, unsigned int *); // edi
  int IdentityNoLock; // eax
  unsigned int v8; // [esp+10h] [ebp-14h] BYREF
  CImmersiveMonitor *v9; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  AcquireSRWLockShared(&SRWLock);
  v9 = 0;
  *a3 = 0;
  v10 = 0;
  v3 = (**(int (__thiscall ***)(_DWORD, struct IImmersiveMonitor *, GUID *, CImmersiveMonitor **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
         &v9);
  v4 = v9;
  if ( v3 >= 0 )
  {
    v5 = *(int (__stdcall **)(CImmersiveMonitor *__hidden, unsigned int *))(*(_DWORD *)v9 + 64);
    if ( v5 == CImmersiveMonitor::GetIdentityNoLock )
    {
      IdentityNoLock = CImmersiveMonitor::GetIdentityNoLock(v9, &v8);
    }
    else
    {
      IdentityNoLock = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *__hidden, unsigned int *), CImmersiveMonitor *, unsigned int *))v5)(
                         v5,
                         v9,
                         &v8);
      v4 = v9;
    }
    if ( IdentityNoLock >= 0 )
      *a3 = *(_DWORD *)(*((_DWORD *)this + 10) + 4) == v8;
  }
  v10 = -1;
  if ( v4 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, CImmersiveMonitor *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  ReleaseSRWLockShared(&SRWLock);
  return 0;
}
