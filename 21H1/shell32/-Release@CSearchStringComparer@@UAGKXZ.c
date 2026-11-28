/*
 * XREFs of ?Release@CSearchStringComparer@@UAGKXZ @ 0x69CABE10
 * Callers:
 *     ?CreateInstance@CSearchStringComparer@@SGJPBGABU_GUID@@PAPAX@Z @ 0x69CABA7E (-CreateInstance@CSearchStringComparer@@SGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CSearchStringComparer::Release(CSearchStringComparer *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v1;
}
