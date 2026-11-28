/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18010A188
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1800FA12C (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x18010A278 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  struct _DPA *v6; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  HDPA v11; // rax
  CPathLookupEntry *v12; // rax
  CMountPoint **v13; // rdi
  CMountPoint **v15; // rax

  v6 = (struct _DPA *)*((_QWORD *)this + 104);
  if ( v6 )
    v9 = *(_DWORD *)v6;
  else
    v9 = 0;
  if ( v9 == 16 )
  {
    v15 = (CMountPoint **)g_pfn_DPA_DeletePtr(v6, 0);
    if ( v15 )
      CPathLookupEntry::`scalar deleting destructor'(v15);
  }
  v10 = -2147024882;
  if ( *((_QWORD *)this + 104) || (v11 = g_pfn_DPA_Create(16), (*((_QWORD *)this + 104) = v11) != 0LL) )
  {
    v12 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
      v13 = (CMountPoint **)CPathLookupEntry::CPathLookupEntry(v12, a2, a3, a4);
    else
      v13 = 0LL;
    if ( v13 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 104), 0x7FFFFFFF, v13) == -1 )
        CPathLookupEntry::`scalar deleting destructor'(v13);
      else
        return 0;
    }
  }
  return v10;
}
