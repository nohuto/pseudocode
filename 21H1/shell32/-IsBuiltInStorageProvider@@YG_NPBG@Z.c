/*
 * XREFs of ?IsBuiltInStorageProvider@@YG_NPBG@Z @ 0x69BD9142
 * Callers:
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 */

char __thiscall IsBuiltInStorageProvider(const WCHAR *this)
{
  char v2; // bl
  int *v3; // esi

  if ( __TSS0__1__IsBuiltInStorageProvider__YG_NPBG_Z_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                        + _tls_index)
                                                                      + 4) )
  {
    _Init_thread_header(&__TSS0__1__IsBuiltInStorageProvider__YG_NPBG_Z_4HA);
    if ( __TSS0__1__IsBuiltInStorageProvider__YG_NPBG_Z_4HA == -1 )
    {
      `IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders = (int)L"computer";
      dword_69D47B00 = (int)L"network";
      dword_69D47B04 = (int)L"app";
      _Init_thread_footer(&__TSS0__1__IsBuiltInStorageProvider__YG_NPBG_Z_4HA);
    }
  }
  v2 = 0;
  v3 = &`IsBuiltInStorageProvider'::`2'::c_rgpszBuiltInProviders;
  while ( CompareStringOrdinal(this, -1, (LPCWCH)*v3, -1, 1) != 2 )
  {
    if ( ++v3 == &__TSS0__1__IsBuiltInStorageProvider__YG_NPBG_Z_4HA )
      return v2;
  }
  return 1;
}
