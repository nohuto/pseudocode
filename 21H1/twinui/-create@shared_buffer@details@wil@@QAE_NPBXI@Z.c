/*
 * XREFs of ?create@shared_buffer@details@wil@@QAE_NPBXI@Z @ 0x1019C668
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x1019C710 (-what@ResultException@wil@@UBEPBDXZ.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 */

char __userpurge wil::details::shared_buffer::create@<al>(
        volatile signed __int32 **this@<ecx>,
        int a2@<edi>,
        const void *a3,
        char *DestinationSize)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v7; // eax
  volatile signed __int32 *v8; // edi
  SIZE_T v9; // [esp-8h] [ebp-10h]
  rsize_t v10; // [esp-4h] [ebp-Ch]

  if ( DestinationSize )
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = DestinationSize + 4;
    ProcessHeap = GetProcessHeap();
    v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 0, v9);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      if ( a3 )
        _memcpy_s(
          (void *const)(v7 + 1),
          __PAIR64__((unsigned int)a3, (unsigned int)DestinationSize),
          DestinationSize,
          v10);
      wil::details::shared_buffer::reset(this);
      *this = v8;
      this[1] = (volatile signed __int32 *)DestinationSize;
      _InterlockedIncrement(v8);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::shared_buffer::reset(this);
    return 1;
  }
}
