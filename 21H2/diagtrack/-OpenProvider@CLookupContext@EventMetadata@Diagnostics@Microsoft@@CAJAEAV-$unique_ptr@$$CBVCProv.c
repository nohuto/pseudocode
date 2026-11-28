/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800F9A6C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180075FF4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800F99C4 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800F9BF0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1800F9D68 (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x1800FA0E0 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800FAA18 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x1800FAB70 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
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
  unsigned int v9; // edx
  void *v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  char **v15; // rdx
  void **v16; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID *v17[2]; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-10h]
  PublisherManifestResource *v19; // [rsp+98h] [rbp+48h] BYREF

  v16 = &PublisherManifestConfig::`vftable';
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v6 = 0;
  if ( !PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v16, a2) )
    a3 = v17[1];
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
    v19 = (PublisherManifestResource *)v7;
    if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
           (Microsoft::Diagnostics::EventMetadata *)v7,
           (struct PublisherManifestResource *)a2,
           a3,
           v8) >= 0 )
    {
      v11 = operator new(0x28uLL);
      v12 = L"Unknown";
      if ( v17[0] )
        v12 = (const wchar_t *)v17[0];
      v13 = Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(v11, &v19, v12);
      v15 = *a1;
      *a1 = (char **)v13;
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()(v14, v15);
      if ( v19 )
        PublisherManifestResource::`scalar deleting destructor'(v19, (unsigned int)v15);
    }
    else
    {
      PublisherManifestResource::`scalar deleting destructor'((PublisherManifestResource *)v7, v9);
      v6 = -2147023728;
    }
    v16 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
    return v6;
  }
  else
  {
    v16 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
    return 2147943568LL;
  }
}
