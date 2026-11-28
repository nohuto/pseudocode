/*
 * XREFs of sub_1803E6AF0 @ 0x1803E6AF0
 * Callers:
 *     sub_18015AF60 @ 0x18015AF60 (sub_18015AF60.c)
 *     sub_18015AF70 @ 0x18015AF70 (sub_18015AF70.c)
 *     sub_18015AF80 @ 0x18015AF80 (sub_18015AF80.c)
 *     sub_18015AF90 @ 0x18015AF90 (sub_18015AF90.c)
 *     sub_18015AFA0 @ 0x18015AFA0 (sub_18015AFA0.c)
 *     sub_18015AFB0 @ 0x18015AFB0 (sub_18015AFB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6AF0(__int64 (__fastcall ****that)(_QWORD), IID *riid, void **ppv)
{
  int v6; // edi
  void *v7; // rsi

  v6 = (**that[7])(that[7]);
  if ( v6 >= 0 )
  {
    v7 = *ppv;
    if ( QISearch(that, &stru_1805FA2F0, riid, ppv) < 0 )
    {
      *ppv = 0LL;
      v6 = -2147467262;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
