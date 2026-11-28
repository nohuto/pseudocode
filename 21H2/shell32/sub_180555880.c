/*
 * XREFs of sub_180555880 @ 0x180555880
 * Callers:
 *     sub_180555690 @ 0x180555690 (sub_180555690.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180555880(__int64 (__fastcall ***a1)(_QWORD, const IID *, LPPERSISTSTREAM *), IStream *a2)
{
  HRESULT v3; // ebx
  LPPERSISTSTREAM pPStm; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &stru_180623778, &pPStm);
  if ( v3 >= 0 )
  {
    v3 = OleSaveToStream(pPStm, a2);
    ((void (__fastcall *)(LPPERSISTSTREAM))pPStm->lpVtbl->Release)(pPStm);
  }
  return (unsigned int)v3;
}
