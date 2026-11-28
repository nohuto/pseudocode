/*
 * XREFs of ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x180137CE0
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004CF58 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180158F40 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004CEF8 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x18013337C (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     memcpy_s_0 @ 0x180139434 (memcpy_s_0.c)
 */

bool __fastcall wil::details::shared_buffer::create(
        volatile signed __int32 **this,
        const void *Source,
        volatile signed __int32 *a3)
{
  HANDLE ProcessHeap; // rax
  int *v7; // rax
  int *v8; // rbx

  if ( a3 )
  {
    ProcessHeap = GetProcessHeap();
    v7 = (int *)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a3 + 1));
    v8 = v7;
    if ( !v7 )
      return (char)v7;
    *v7 = 0;
    if ( Source )
      memcpy_s_0(v7 + 1, (const rsize_t)a3, Source, (const rsize_t)a3);
    wil::details::shared_buffer::assign(this, v8, a3);
  }
  else
  {
    wil::details::shared_buffer::reset(this);
  }
  LOBYTE(v7) = 1;
  return (char)v7;
}
