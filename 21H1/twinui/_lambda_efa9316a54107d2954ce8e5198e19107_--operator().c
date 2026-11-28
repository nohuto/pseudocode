/*
 * XREFs of _lambda_efa9316a54107d2954ce8e5198e19107_::operator() @ 0x102E04E0
 * Callers:
 *     wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___ @ 0x102DA77C (wil--ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E0133 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

void __thiscall lambda_efa9316a54107d2954ce8e5198e19107_::operator()(char ***this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = (RTL_SRWLOCK *)(*this + 68);
  AcquireSRWLockShared(v2);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(this[1], *this + 76);
  if ( v2 )
    ReleaseSRWLockShared(v2);
}
