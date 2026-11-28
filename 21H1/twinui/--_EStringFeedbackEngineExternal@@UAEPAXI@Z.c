/*
 * XREFs of ??_EStringFeedbackEngineExternal@@UAEPAXI@Z @ 0x102674A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?clear@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEXXZ @ 0x1013BFDC (-clear@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@@@st.c)
 */

StringFeedbackEngineExternal *__thiscall StringFeedbackEngineExternal::`vector deleting destructor'(
        StringFeedbackEngineExternal *this,
        char a2)
{
  LPCRITICAL_SECTION *v3; // ebx
  LPCRITICAL_SECTION v4; // edi

  if ( *((_DWORD *)this + 5) )
  {
    operator delete(*((void **)this + 5));
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
  }
  std::list<KnownGameList::GMRelatedProcess>::clear((_DWORD *)this + 3);
  operator delete(*((void **)this + 3));
  v3 = (LPCRITICAL_SECTION *)((char *)this + 8);
  if ( this != (StringFeedbackEngineExternal *)-8 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      DeleteCriticalSection(*v3);
      _free(v4);
      *v3 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
