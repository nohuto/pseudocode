/*
 * XREFs of _CWRLObjectWithGITSite::Site_IServiceProvider__::_1_::dtor$0 @ 0x18018C95A
 * Callers:
 *     <none>
 * Callees:
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18009F1A0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CWRLObjectWithGITSite::Site_IServiceProvider__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::WeakRef::~WeakRef(*(__int64 **)(a2 + 72));
  }
}
