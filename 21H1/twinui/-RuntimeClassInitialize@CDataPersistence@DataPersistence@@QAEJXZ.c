/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QAEJXZ @ 0x100EAE40
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EADC8 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YG.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_10440968 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10440968);
    if ( dword_10440968 == -1 )
    {
      xmmword_1043C338 = _GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      dword_1043C348 = 0;
      dword_1043C34C = 0;
      xmmword_1043C350 = (__int128)IID_IApplicationPositionPersistence;
      dword_1043C360 = 0;
      dword_1043C364 = 0;
      xmmword_1043C368 = (__int128)_GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      dword_1043C378 = 0;
      dword_1043C37C = 0;
      _Init_thread_footer(&dword_10440968);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (DataPersistence::CDataPersistence *)((char *)this + 36),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1043C338,
           3u);
}
