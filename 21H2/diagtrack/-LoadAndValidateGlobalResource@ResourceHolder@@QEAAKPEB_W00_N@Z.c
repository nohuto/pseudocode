/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x1800FA618
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800FA4D4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x1800F96F4 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800FAA98 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x18012CAE4 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x1802B2424 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1888983352@@@details@wil@@QEAA_NXZ @ 0x1802B258C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1888983352@@@details@wil@@QEAA_NX.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4)
{
  DWORD Resource; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  CLibraryCache *v11; // rcx
  _DWORD *v12; // rcx
  unsigned __int64 v13; // rax
  bool v14; // cc
  unsigned __int64 v15; // rax

  if ( !*((_QWORD *)this + 5) && !*((_QWORD *)this + 6) )
  {
    if ( !a2 )
      return 87LL;
    if ( a3 || a4 )
      Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
    else
      Resource = ResourceHolder::LoadResourceFromFile(this, a2);
    v7 = Resource;
    if ( Resource )
      goto LABEL_32;
    if ( *((_DWORD *)this + 6) > 0x10u )
    {
      v8 = *((_DWORD *)this + 6);
      ProcessHeap = GetProcessHeap();
      v10 = HeapAlloc(ProcessHeap, 0, v8);
      *((_QWORD *)this + 8) = v10;
      if ( !v10 )
      {
        v7 = 14;
LABEL_32:
        ResourceHolder::Close(this);
        return v7;
      }
      memcpy_0(v10, *(const void **)this, *((unsigned int *)this + 6));
      if ( *((_QWORD *)this + 5) )
      {
        FreeResource(*((HGLOBAL *)this + 4));
        CLibraryCache::FreeLibrary(v11, *((HINSTANCE *)this + 5));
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
      v12 = (_DWORD *)*((_QWORD *)this + 8);
      *(_QWORD *)this = v12;
      *((_QWORD *)this + 1) = v12;
      if ( *v12 == 1296650819 )
      {
        if ( (v12[2] & 0xFFFF0000) > 0x10000 )
        {
          v7 = 15035;
          goto LABEL_32;
        }
        if ( v12[2] < 0x10003u )
        {
          v7 = 15034;
          goto LABEL_32;
        }
        if ( v12[1] <= *((_DWORD *)this + 6) )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1888983352>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1888983352>::GetImpl'::`2'::impl) )
          {
            v15 = 20LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL);
            if ( v15 <= 0xFFFFFFFF && (int)v15 + 16 >= (unsigned int)v15 )
            {
              v14 = (unsigned int)(v15 + 16) <= *((_DWORD *)this + 6);
LABEL_29:
              if ( v14 )
                return 0LL;
            }
          }
          else
          {
            v13 = 20LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL);
            if ( v13 <= 0xFFFFFFFF )
            {
              v14 = (unsigned int)v13 <= *((_DWORD *)this + 6);
              goto LABEL_29;
            }
          }
        }
      }
    }
    v7 = 13;
    goto LABEL_32;
  }
  return 4317LL;
}
