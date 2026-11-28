/*
 * XREFs of ?ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243364
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TenantManager::ShutdownConsumerThreads(__int64 ***this)
{
  __int64 **v1; // rdi
  __int64 *j; // rbx
  __int64 **v3; // rax
  __int64 *i; // rax
  __int64 *v5; // rcx

  v1 = *this;
  j = **this;
  while ( j != (__int64 *)v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)j[8] + 64LL))(j[8]);
    v3 = (__int64 **)j[2];
    if ( *((_BYTE *)v3 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v5 = *v3;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v5 + 25); v5 = (__int64 *)*v5 )
        j = v5;
    }
  }
}
