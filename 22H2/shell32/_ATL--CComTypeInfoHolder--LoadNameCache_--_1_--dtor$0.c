/*
 * XREFs of _ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor$0 @ 0x1804F2018
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  bool v3; // of
  __int64 v4; // rdx
  bool v5; // cf
  __int64 v6; // rdx

  v3 = (*(unsigned __int64 *)(a2 + 64) * (unsigned __int128)0x10uLL) >> 64 != 0;
  v4 = 16LL * *(_QWORD *)(a2 + 64);
  if ( v3 )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  operator delete[](*(void **)(a2 + 80), (const struct std::nothrow_t *)v6);
}
