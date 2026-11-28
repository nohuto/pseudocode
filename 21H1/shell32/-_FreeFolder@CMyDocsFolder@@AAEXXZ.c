/*
 * XREFs of ?_FreeFolder@CMyDocsFolder@@AAEXXZ @ 0x6995D510
 * Callers:
 *     ?Release@CMyDocsFolder@@UAGKXZ @ 0x6995D420 (-Release@CMyDocsFolder@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMyDocsFolder::_FreeFolder(CMyDocsFolder *this)
{
  if ( *((_DWORD *)this + 4) )
  {
    SHWeakReleaseInterface((char *)this + 4, (char *)this + 20);
    SHWeakReleaseInterface((char *)this + 4, (char *)this + 24);
    SHWeakReleaseInterface((char *)this + 4, (char *)this + 28);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 8),
      *((_DWORD *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
}
