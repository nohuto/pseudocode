/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18005FB34
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18005EC80 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18005F4C4 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  char *i; // rbp
  __int64 *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *Ptr; // rax

  v1 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  for ( i = (char *)this[29].Ptr; i; --i )
  {
    v4 = *(__int64 **)this[28].Ptr;
    if ( v4 )
    {
      v5 = v4[1];
      if ( v5 )
      {
        v4[1] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = *v4;
      if ( *v4 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      operator delete(v4);
    }
    Ptr = (char *)this[29].Ptr;
    if ( Ptr )
    {
      if ( Ptr != (char *)1 )
      {
        memmove_0(this[28].Ptr, (char *)this[28].Ptr + 8, 8LL * (_QWORD)(Ptr - 1));
        Ptr = (char *)this[29].Ptr;
      }
      this[29].Ptr = Ptr - 1;
    }
  }
  this[27].Ptr = 0LL;
  this[26].Ptr = 0LL;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
