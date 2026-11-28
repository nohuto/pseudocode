/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800F9A4C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800761E4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800F9904 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800F99CC (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800F9BD0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1800F9D48 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x1800FA0C0 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1800FAE68 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        char ***a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  const wchar_t *v8; // r9
  void *v10; // rax
  const wchar_t *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  char **v14; // rdx
  void **v15; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID *v16[2]; // [rsp+30h] [rbp-20h]
  __int128 v17; // [rsp+40h] [rbp-10h]
  PublisherManifestResource *v18; // [rsp+98h] [rbp+48h] BYREF

  v15 = &PublisherManifestConfig::`vftable';
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  v6 = 0;
  if ( !PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v15, a2) )
    a3 = v16[1];
  if ( a3 )
  {
    v7 = operator new(0xC8uLL);
    v7[16] = 0LL;
    *((_DWORD *)v7 + 38) = 0;
    v7[20] = 0LL;
    v7[21] = 0LL;
    v7[22] = 0LL;
    v7[23] = 0LL;
    v7[24] = 0LL;
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v18 = (PublisherManifestResource *)v7;
    if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
           (Microsoft::Diagnostics::EventMetadata *)v7,
           (struct PublisherManifestResource *)a2,
           a3,
           v8) >= 0 )
    {
      v10 = operator new(0x28uLL);
      v11 = L"Unknown";
      if ( v16[0] )
        v11 = (const wchar_t *)v16[0];
      v12 = Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(v10, &v18, v11);
      v14 = *a1;
      *a1 = (char **)v12;
      if ( v14 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()(v13, v14);
      if ( v18 )
        PublisherManifestResource::`scalar deleting destructor'(v18);
    }
    else
    {
      PublisherManifestResource::`scalar deleting destructor'((PublisherManifestResource *)v7);
      v6 = -2147023728;
    }
    v15 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v15);
    return v6;
  }
  else
  {
    v15 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v15);
    return 2147943568LL;
  }
}
