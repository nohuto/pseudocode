/*
 * XREFs of ?Release@CFolderCustomize@@UAGKXZ @ 0x69AAD7A0
 * Callers:
 *     ?Release@CFolderCustomize@@W3AGKXZ @ 0x699AAE20 (-Release@CFolderCustomize@@W3AGKXZ.c)
 *     ?_PrshtCallback@CFolderCustomize@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69AAE600 (-_PrshtCallback@CFolderCustomize@@CGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     _CFolderCustomize_CreateInstance@12 @ 0x69AAEB50 (_CFolderCustomize_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderCustomize@@AAE@XZ @ 0x69AAD5C2 (--1CFolderCustomize@@AAE@XZ.c)
 */

signed __int32 __stdcall CFolderCustomize::Release(CFolderCustomize *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CFolderCustomize::~CFolderCustomize(this);
    operator delete(this);
  }
  return v1;
}
