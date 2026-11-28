/*
 * XREFs of ?Release@CFSTransferCache@@UAGKXZ @ 0x69C15500
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SGJABU_GUID@@PAPAX@Z @ 0x69C1A785 (-s_CreateInstance@CFSTransferCache@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFSTransferCache@@AAE@XZ @ 0x69C11EA3 (--1CFSTransferCache@@AAE@XZ.c)
 */

int __stdcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v1; // zf
  int v2; // edi

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
  {
    CFSTransferCache::~CFSTransferCache(this);
    operator delete(this);
  }
  return v2;
}
