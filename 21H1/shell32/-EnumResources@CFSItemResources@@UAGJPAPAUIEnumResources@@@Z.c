/*
 * XREFs of ?EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69C13A60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AddResource@CFSItemResourcesEnum@@QAEJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69C121E1 (-AddResource@CFSItemResourcesEnum@@QAEJPBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?Release@CFSItemResourcesEnum@@UAGKXZ @ 0x69C154C0 (-Release@CFSItemResourcesEnum@@UAGKXZ.c)
 *     ?_RetrieveStreamNames@@YGJPAXPAPAEPAK@Z @ 0x69C19D05 (-_RetrieveStreamNames@@YGJPAXPAPAEPAK@Z.c)
 */

HRESULT __stdcall CFSItemResources::EnumResources(CFSItemResources *this, struct IEnumResources **a2)
{
  CFSItemResources *v2; // esi
  HRESULT v3; // edi
  CFSItemResourcesEnum *v4; // eax
  CFSItemResourcesEnum *v5; // ebx
  char *v6; // edx
  int v7; // ecx
  int *v8; // esi
  int *v9; // esi
  int v10; // eax
  size_t v12; // [esp-4h] [ebp-254h]
  unsigned int *v13; // [esp+4h] [ebp-24Ch]
  unsigned int v14; // [esp+4h] [ebp-24Ch]
  char *hMem; // [esp+14h] [ebp-23Ch]
  int v16; // [esp+18h] [ebp-238h]
  unsigned int v17; // [esp+1Ch] [ebp-234h] BYREF
  void **ppv; // [esp+20h] [ebp-230h]
  CFSItemResourcesEnum *FileInformation; // [esp+24h] [ebp-22Ch] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+28h] [ebp-228h] BYREF
  int v21; // [esp+38h] [ebp-218h]
  int v22; // [esp+3Ch] [ebp-214h]
  WCHAR String1[262]; // [esp+40h] [ebp-210h] BYREF

  v2 = this;
  *a2 = 0;
  v3 = -2147024882;
  ppv = (void **)a2;
  v4 = (CFSItemResourcesEnum *)operator new(0x10u);
  v5 = v4;
  FileInformation = v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = &CFSItemResourcesEnum::`vftable';
    *((_DWORD *)v4 + 1) = 1;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 16) & 8) == 0 && (*((_BYTE *)this + 24) & 8) != 0 )
    {
      LODWORD(v12) = 520;
      IoStatusBlock.Information = *(_QWORD *)IRT_SECURITY;
      v21 = IRT_SECURITY[2];
      v22 = IRT_SECURITY[3];
      memset(String1, 0, v12);
      CFSItemResourcesEnum::AddResource(v5, (struct SHELL_ITEM_RESOURCE *)&IoStatusBlock.Information);
      v2 = this;
    }
    if ( (*((_BYTE *)v2 + 28) & 0x10) == 0 )
    {
      LODWORD(v12) = 520;
      IoStatusBlock.Information = *(_QWORD *)IRT_DATA;
      v21 = IRT_DATA[2];
      v22 = IRT_DATA[3];
      memset(String1, 0, v12);
      CFSItemResourcesEnum::AddResource(v5, (struct SHELL_ITEM_RESOURCE *)&IoStatusBlock.Information);
      v2 = this;
    }
    if ( (*((_DWORD *)v2 + 6) & 0x40000) != 0 && _RetrieveStreamNames(&v17, (unsigned __int8 **)HIDWORD(v12), v13) >= 0 )
    {
      v6 = hMem;
      v7 = 0;
      v16 = 0;
      if ( v17 > 0x20 )
      {
        do
        {
          if ( StringCchCopyNW(
                 (unsigned __int16 *)&v6[v7 + 24],
                 *(_DWORD *)&v6[v7 + 4] >> 1,
                 (const unsigned __int16 *)HIDWORD(v12),
                 v14) >= 0
            && CompareStringOrdinal(String1, -1, L"::$DATA", -1, 1) != 2 )
          {
            if ( String1[0] != 58 || (v8 = IRT_PROPERTIES, String1[1] != 5) )
              v8 = IRT_ALTERNATE_DATA;
            LODWORD(IoStatusBlock.Information) = *v8;
            v9 = v8 + 1;
            HIDWORD(IoStatusBlock.Information) = *v9++;
            v21 = *v9;
            v22 = v9[1];
            CFSItemResourcesEnum::AddResource(v5, (struct SHELL_ITEM_RESOURCE *)&IoStatusBlock.Information);
          }
          v6 = hMem;
          v10 = *(_DWORD *)&hMem[v16];
          if ( !v10 )
            break;
          v7 = v10 + v16;
          v16 = v7;
        }
        while ( v7 + 32 < v17 );
        v2 = this;
      }
      LocalFree(v6);
    }
    if ( NtQueryInformationFile(*((HANDLE *)v2 + 5), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      LODWORD(v12) = 520;
      IoStatusBlock.Information = *(_QWORD *)IRT_EA_DATA;
      v21 = IRT_EA_DATA[2];
      v22 = IRT_EA_DATA[3];
      memset(String1, 0, v12);
      CFSItemResourcesEnum::AddResource(v5, (struct SHELL_ITEM_RESOURCE *)&IoStatusBlock.Information);
    }
    v3 = QISearch(
           v5,
           &`CFSItemResourcesEnum::QueryInterface'::`2'::qit,
           &_GUID_2dd81fe3_a83c_4da9_a330_47249d345ba1,
           ppv);
    CFSItemResourcesEnum::Release(v5);
  }
  return v3;
}
