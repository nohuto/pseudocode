/*
 * XREFs of ?Free@CFveAutoPtr@@AEAAXXZ @ 0x14009A0E0
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009220 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     LockAndRebootDevice @ 0x1400932F8 (LockAndRebootDevice.c)
 * Callees:
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x14009B82C (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
 */

void __fastcall CFveAutoPtr::Free(CFveAutoPtr *this)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  if ( *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
    *((_QWORD *)this + 15) = 0LL;
  }
  memset_0((char *)this + 40, 0, 0x44uLL);
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  EncryptHandle::DestroyEncryptHandle(*((struct EncryptHandle **)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 27) = 0;
}
