/*
 * XREFs of ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x1800F9D48
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1800F9A4C (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x1800F9BD0 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ??1PublisherManifestConfig@@QEAA@XZ @ 0x18013D284 (--1PublisherManifestConfig@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall PublisherManifestConfig::Free(PublisherManifestConfig *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rdi
  HANDLE v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  HANDLE v8; // rax
  HANDLE v9; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *((_QWORD *)this + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v6);
    *((_QWORD *)this + 3) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v7);
    *((_QWORD *)this + 4) = 0LL;
  }
}
