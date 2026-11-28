/*
 * XREFs of sub_18055EAD0 @ 0x18055EAD0
 * Callers:
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 * Callees:
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void *__fastcall sub_18055EAD0(__int64 a1)
{
  IUnknown *v1; // rcx
  void *result; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 + 536);
  result = 0LL;
  ppvOut = 0LL;
  if ( v1 )
  {
    IUnknown_QueryService(v1 + 13, &SID_SMenuBandBottomSelected, &stru_18061A678, &ppvOut);
    result = ppvOut;
    if ( ppvOut )
    {
      sub_18005D640(ppvOut);
      return ppvOut;
    }
  }
  return result;
}
