/*
 * XREFs of IdpDerefStateEntry @ 0x1C025370C
 * Callers:
 *     IdpDeleteStateEntry @ 0x1C02536AC (IdpDeleteStateEntry.c)
 *     IdpVerifyIdleCallback @ 0x1C02539A0 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IdpDerefStateEntry(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 61, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = WfpFreeToNPagedLookAsideList(&gIdpStateLookaside, (PVOID *)&v2);
    _InterlockedDecrement64(&qword_1C0202848);
  }
  return result;
}
