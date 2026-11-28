/*
 * XREFs of ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180414C88
 * Callers:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180414D68 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180114878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 */

char __fastcall IsBuiltInStorageProvider(LPCWCH lpString1)
{
  char v2; // di
  int *v3; // rbx

  if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                         + (unsigned int)tls_index)
                                                                       + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    if ( __TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA == -1 )
    {
      `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (__int64)L"computer";
      qword_180706030 = (__int64)L"network";
      qword_180706038 = (__int64)L"app";
      Init_thread_footer(&__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA);
    }
  }
  v2 = 0;
  v3 = (int *)&`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v3, -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == &__TSS0__1__IsBuiltInStorageProvider__YA_NPEBG_Z_4HA )
      return v2;
  }
  return 1;
}
