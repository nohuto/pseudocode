/*
 * XREFs of ??_GFetchFreeBlocksParams@@QAEPAXI@Z @ 0x69A280E4
 * Callers:
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z @ 0x69A2EF90 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CGKPAX@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

FetchFreeBlocksParams *__thiscall FetchFreeBlocksParams::`scalar deleting destructor'(
        FetchFreeBlocksParams *this,
        unsigned int a2)
{
  if ( *(_DWORD *)this )
    RegCloseKey(*(HKEY *)this);
  if ( *((_DWORD *)this + 1) )
    SysFreeString(*((BSTR *)this + 1));
  operator delete(this);
  return this;
}
