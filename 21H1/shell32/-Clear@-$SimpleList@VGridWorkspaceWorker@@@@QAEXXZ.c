/*
 * XREFs of ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QAEXXZ @ 0x69967796
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ??1?$SimpleList@VGridWorkspaceWorker@@@@QAE@XZ @ 0x6997446E (--1-$SimpleList@VGridWorkspaceWorker@@@@QAE@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_5bc19d7ca9f454b7c880b63eb570397a_@@@details@wil@@QAE@XZ @ 0x69D0CF71 (--1-$ScopeExitFn@V_lambda_5bc19d7ca9f454b7c880b63eb570397a_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall SimpleList<GridWorkspaceWorker>::Clear(void **this)
{
  void *v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // ecx

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[2] )
    {
      do
      {
        v2 = *this;
        v4 = (_DWORD *)*((_DWORD *)*this + v3);
        if ( v4 )
        {
          *v4 = &GridWorkspaceWorker::`vftable';
          operator delete(v4, (const struct std::nothrow_t *)0x20);
          v2 = *this;
        }
        ++v3;
      }
      while ( v3 < (unsigned int)this[2] );
    }
    CoTaskMemFree(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}
