/*
 * XREFs of ?Release@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ @ 0x180254480
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(a1 + 2);
  if ( !v2 && a1 )
  {
    v3 = (void *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    if ( v3 )
      DeleteObject(v3);
    CZeroInitNew::operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
