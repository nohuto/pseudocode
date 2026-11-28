/*
 * XREFs of ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x14007E358
 * Callers:
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x14007E3E4 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x140098854 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1400450E4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::shared_buffer::assign(LPVOID *this, int *a2, void *a3)
{
  wil::details::shared_buffer::reset(this);
  if ( a2 )
  {
    *this = a2;
    this[1] = a3;
    _InterlockedIncrement(a2);
  }
}
