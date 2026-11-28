/*
 * XREFs of ?Release@CMyDocsFolder@@UAGKXZ @ 0x6995D420
 * Callers:
 *     _CMyDocsFolder_CreateInstance@12 @ 0x6995D3A0 (_CMyDocsFolder_CreateInstance@12.c)
 *     ?Release@CMyDocsFolder@@W3AGKXZ @ 0x699ADD80 (-Release@CMyDocsFolder@@W3AGKXZ.c)
 *     ?Release@CMyDocsFolder@@W7AGKXZ @ 0x699ADD90 (-Release@CMyDocsFolder@@W7AGKXZ.c)
 * Callees:
 *     ?_FreeFolder@CMyDocsFolder@@AAEXXZ @ 0x6995D510 (-_FreeFolder@CMyDocsFolder@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
    *((_DWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
    *((_DWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    *((_DWORD *)this + 3) = 1000;
    CMyDocsFolder::_FreeFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x24);
  }
  return v1;
}
