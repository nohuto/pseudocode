/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x1800FAC4C
 * Callers:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800F99CC (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800FA4B4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x1800FA5F8 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x1800FA7B4 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1800FA890 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  HINSTANCE v1; // rdx
  void *v3; // rdi
  HANDLE ProcessHeap; // rax
  void *v5; // rcx
  void *v6; // rcx

  v1 = (HINSTANCE)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v5 = (void *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      FreeResource(v5);
      v1 = (HINSTANCE)*((_QWORD *)this + 5);
    }
    CLibraryCache::FreeLibrary((CLibraryCache *)v5, v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v6 = (void *)*((_QWORD *)this + 7);
    if ( v6 )
      CloseHandle(v6);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
