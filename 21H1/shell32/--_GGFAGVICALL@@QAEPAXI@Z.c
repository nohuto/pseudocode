/*
 * XREFs of ??_GGFAGVICALL@@QAEPAXI@Z @ 0x69C51F0C
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ @ 0x69C52BB7 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AAEHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YGKPAX@Z @ 0x69C52CB0 (-_UpdateGFAAndGVIInfoCB@@YGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CShare@@QAEKXZ @ 0x69C52405 (-Release@CShare@@QAEKXZ.c)
 */

HANDLE *__thiscall GFAGVICALL::`scalar deleting destructor'(HANDLE *this, unsigned int a2)
{
  CShare *v3; // ecx

  if ( this[2] )
    CloseHandle(this[2]);
  v3 = (CShare *)this[5];
  if ( v3 )
    CShare::Release(v3);
  operator delete(this);
  return this;
}
