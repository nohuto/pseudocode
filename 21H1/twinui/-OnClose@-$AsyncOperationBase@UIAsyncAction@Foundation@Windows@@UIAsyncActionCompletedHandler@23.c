/*
 * XREFs of ?OnClose@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAEXXZ @ 0x10271750
 * Callers:
 *     ??1?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAE@XZ @ 0x1026BC0E (--1-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1-c_.c)
 * Callees:
 *     <none>
 */

void __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::OnClose(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi

  v2 = this + 27;
  AcquireSRWLockExclusive(this + 27);
  if ( this[22].Ptr )
  {
    CloseHandle(this[22].Ptr);
    this[22].Ptr = 0;
  }
  if ( this[23].Ptr )
  {
    CloseHandle(this[23].Ptr);
    this[23].Ptr = 0;
  }
  if ( this[24].Ptr )
  {
    CloseHandle(this[24].Ptr);
    this[24].Ptr = 0;
  }
  if ( this[25].Ptr )
  {
    CloseHandle(this[25].Ptr);
    this[25].Ptr = 0;
  }
  if ( this[26].Ptr )
  {
    CloseHandle(this[26].Ptr);
    this[26].Ptr = 0;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
