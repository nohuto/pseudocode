/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_16798418e84b449425a709386e277013_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180027980
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_16798418e84b449425a709386e277013_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
