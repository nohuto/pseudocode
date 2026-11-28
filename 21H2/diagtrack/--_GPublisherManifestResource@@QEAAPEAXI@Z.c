/*
 * XREFs of ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800FAA18
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800F9A6C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1800FA9F8 (--1-$unique_ptr@VPublisherManifestResource@@U-$default_delete@VPublisherManifestResource@@@std@@.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800FAA98 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PublisherManifestResource *__fastcall PublisherManifestResource::`scalar deleting destructor'(
        PublisherManifestResource *this)
{
  ResourceHolder *v1; // rbx

  v1 = (PublisherManifestResource *)((char *)this + 128);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  ResourceHolder::Close((PublisherManifestResource *)((char *)this + 128));
  ResourceHolder::Close(v1);
  operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
