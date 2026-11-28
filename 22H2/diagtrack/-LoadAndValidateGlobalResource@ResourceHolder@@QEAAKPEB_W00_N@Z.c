/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x1800FA5F8
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800FA4B4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x1800FA7B4 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1800FA890 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800FAC4C (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x1802B04A0 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned int Resource; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  CLibraryCache *v10; // rcx
  _DWORD *v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 v13; // rcx

  if ( *((_QWORD *)this + 5) || *((_QWORD *)this + 6) )
    return 4317LL;
  if ( a2 )
  {
    if ( a3 || a4 )
      Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
    else
      Resource = ResourceHolder::LoadResourceFromFile(this, a2);
    v6 = Resource;
    if ( Resource )
      goto LABEL_19;
    if ( *((_DWORD *)this + 6) > 0x10u )
    {
      v7 = *((_DWORD *)this + 6);
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 0, v7);
      *((_QWORD *)this + 8) = v9;
      if ( !v9 )
      {
        v6 = 14;
        goto LABEL_19;
      }
      memcpy_0(v9, *(const void **)this, *((unsigned int *)this + 6));
      if ( *((_QWORD *)this + 5) )
      {
        FreeResource(*((HGLOBAL *)this + 4));
        CLibraryCache::FreeLibrary(v10, *((HINSTANCE *)this + 5));
        *(_QWORD *)this = 0LL;
        *((_QWORD *)this + 4) = 0LL;
        *((_QWORD *)this + 5) = 0LL;
      }
      if ( *((_QWORD *)this + 6) )
      {
        UnmapViewOfFile(*(LPCVOID *)this);
        CloseHandle(*((HANDLE *)this + 7));
        CloseHandle(*((HANDLE *)this + 6));
        *((_QWORD *)this + 7) = 0LL;
        *((_QWORD *)this + 6) = 0LL;
      }
      v11 = (_DWORD *)*((_QWORD *)this + 8);
      *(_QWORD *)this = v11;
      *((_QWORD *)this + 1) = v11;
      if ( *v11 == 1296650819 )
      {
        if ( (v11[2] & 0xFFFF0000) > 0x10000 )
        {
          v6 = 15035;
          goto LABEL_19;
        }
        if ( v11[2] < 0x10003u )
        {
          v6 = 15034;
          goto LABEL_19;
        }
        v12 = *((_DWORD *)this + 6);
        if ( v11[1] <= v12 )
        {
          v13 = 20LL * (unsigned int)v11[3];
          if ( v13 <= 0xFFFFFFFF && (unsigned int)v13 <= v12 )
            return 0LL;
        }
      }
    }
    v6 = 13;
LABEL_19:
    ResourceHolder::Close(this);
    return v6;
  }
  return 87LL;
}
