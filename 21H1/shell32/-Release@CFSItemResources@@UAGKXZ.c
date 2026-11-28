/*
 * XREFs of ?Release@CFSItemResources@@UAGKXZ @ 0x69C15490
 * Callers:
 *     ?Release@CFSItemResources@@W3AGKXZ @ 0x699B21C0 (-Release@CFSItemResources@@W3AGKXZ.c)
 *     ?Release@CFSItemResources@@W7AGKXZ @ 0x699B21D0 (-Release@CFSItemResources@@W7AGKXZ.c)
 *     ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D (-CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFSItemResources@@AAE@XZ @ 0x69C11BE2 (--1CFSItemResources@@AAE@XZ.c)
 */

int __stdcall CFSItemResources::Release(CFSItemResources *this)
{
  bool v1; // zf
  int v2; // edi

  v1 = (*((_DWORD *)this + 3))-- == 1;
  v2 = *((_DWORD *)this + 3);
  if ( v1 )
  {
    CFSItemResources::~CFSItemResources(this);
    operator delete(this);
  }
  return v2;
}
