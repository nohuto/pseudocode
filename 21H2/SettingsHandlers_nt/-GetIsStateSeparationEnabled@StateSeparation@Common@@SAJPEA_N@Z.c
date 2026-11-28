/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180220D58
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180220E5C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     GetProcAddress_0 @ 0x18022844F (GetProcAddress_0.c)
 *     FreeLibrary_0 @ 0x180228473 (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18022848B (LoadLibraryExW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v5; // al
  char v6; // al

  RtlAcquireSRWLockShared(&stru_180352F38);
  if ( byte_180352F30 )
  {
    *a1 = byte_180352F40;
    RtlReleaseSRWLockShared(&stru_180352F38);
  }
  else
  {
    RtlReleaseSRWLockShared(&stru_180352F38);
    RtlAcquireSRWLockExclusive(&stru_180352F38);
    if ( byte_180352F30 )
    {
      *a1 = byte_180352F40;
    }
    else
    {
      Library = LoadLibraryExW_0(L"ntdll.dll", 0LL, 0x800u);
      v3 = Library;
      if ( Library
        && (RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress_0(Library, "RtlIsStateSeparationEnabled")) != 0LL )
      {
        v5 = RtlIsStateSeparationEnabled();
        byte_180352F30 = 1;
        v6 = v5 != 0;
        byte_180352F40 = v6;
      }
      else
      {
        v6 = byte_180352F40;
      }
      *a1 = v6;
      if ( v3 )
        FreeLibrary_0(v3);
    }
    RtlReleaseSRWLockExclusive(&stru_180352F38);
  }
  return 0LL;
}
