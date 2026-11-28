/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::_scalar_deleting_destructor_ @ 0x180488B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18048B1BC (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  *(_QWORD *)a1 = &off_1805EB960;
  CSafeElementProxy::Release(*((CSafeElementProxy **)a1 + 15));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)a1 + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)a1 + 13);
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
