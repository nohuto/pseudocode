/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1800937E4
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093684 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800BA5E4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA654 (_Init_thread_header.c)
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + tls_index)
                                                                                          + 4LL) )
  {
    Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA == -1 )
    {
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      xmmword_1805BC690 = 0LL;
      xmmword_1805BC6A0 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
      xmmword_1805BC6B0 = 0LL;
      Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 32),
           (__int64)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2uLL);
}
