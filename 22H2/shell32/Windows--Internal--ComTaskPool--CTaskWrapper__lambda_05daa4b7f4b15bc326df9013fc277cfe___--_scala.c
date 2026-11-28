/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05daa4b7f4b15bc326df9013fc277cfe___::_scalar_deleting_destructor_ @ 0x18012E100
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_05daa4b7f4b15bc326df9013fc277cfe_::__lambda_05daa4b7f4b15bc326df9013fc277cfe_ @ 0x18012DD00 (_lambda_05daa4b7f4b15bc326df9013fc277cfe_--__lambda_05daa4b7f4b15bc326df9013fc277cfe_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05daa4b7f4b15bc326df9013fc277cfe___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_05daa4b7f4b15bc326df9013fc277cfe_::__lambda_05daa4b7f4b15bc326df9013fc277cfe_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
