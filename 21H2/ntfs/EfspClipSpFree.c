/*
 * XREFs of EfspClipSpFree @ 0x1C0290634
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C028AE94 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x1C029018C (EfsDecryptFek.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C029072C (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !a1 )
    return 0LL;
  v3 = EfspEnsureClipSpFunctionTableLoaded();
  v4 = v3;
  if ( v3 == -1073741637 )
  {
    return (unsigned int)XboxCryptoFree(a1);
  }
  else if ( v3 >= 0 )
  {
    if ( qword_1C00B2420 )
      qword_1C00B2420(a1);
    else
      return (unsigned int)-1073741637;
  }
  return v4;
}
