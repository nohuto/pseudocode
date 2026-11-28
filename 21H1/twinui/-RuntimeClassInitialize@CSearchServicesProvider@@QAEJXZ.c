/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QAEJXZ @ 0x1011D910
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D898 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QAEJXZ_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                           + _tls_index)
                                                                                         + 4) )
  {
    _Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QAEJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QAEJXZ_4HA == -1 )
    {
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = _GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      dword_1043C3EC = 0;
      dword_1043C3F0 = 0;
      *(SID *)byte_1043C3F4 = SID_SearchServicesProvider;
      *(_DWORD *)&byte_1043C3F4[12] = *((_DWORD *)&SID_SearchServicesProvider + 3);
      dword_1043C404 = 0;
      dword_1043C408 = 0;
      _Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QAEJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2u);
}
