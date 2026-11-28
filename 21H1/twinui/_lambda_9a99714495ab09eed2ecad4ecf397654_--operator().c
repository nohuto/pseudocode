/*
 * XREFs of _lambda_9a99714495ab09eed2ecad4ecf397654_::operator() @ 0x1019DDB6
 * Callers:
 *     wil::ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___ @ 0x1019CFD5 (wil--ResultFromException__lambda_9a99714495ab09eed2ecad4ecf397654___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAUPendingQueuedEvent@@@Z @ 0x1019EC85 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAU.c)
 */

int __thiscall lambda_9a99714495ab09eed2ecad4ecf397654_::operator()(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // edi
  int result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  RTL_SRWLOCK *v5; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v2 = *this + 40;
  AcquireSRWLockExclusive(v2);
  v4 = (void (__stdcall *)(PSRWLOCK))v2;
  v6 = 0;
  result = std::vector<PendingQueuedEvent>::push_back(this[1]);
  v6 = -1;
  if ( v2 )
  {
    v5 = v2;
    v4 = ReleaseSRWLockExclusive;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
