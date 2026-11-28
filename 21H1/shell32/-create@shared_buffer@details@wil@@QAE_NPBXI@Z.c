/*
 * XREFs of ?create@shared_buffer@details@wil@@QAE_NPBXI@Z @ 0x69A1E7FB
 * Callers:
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x69982640 (-what@ResultException@wil@@UBEPBDXZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

char __userpurge wil::details::shared_buffer::create@<al>(
        volatile signed __int32 **this@<ecx>,
        int a2@<ebx>,
        void *Src,
        volatile signed __int32 *Size)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v7; // eax
  volatile signed __int32 *v8; // ebx
  SIZE_T v9; // [esp-8h] [ebp-10h]
  size_t v10; // [esp-8h] [ebp-10h]

  if ( Size )
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = Size + 1;
    ProcessHeap = GetProcessHeap();
    v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 0, v9);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      if ( Src )
      {
        LODWORD(v10) = Size;
        memcpy_s_0((void *)(v7 + 1), (int)Size, Src, v10);
      }
      wil::details::shared_buffer::reset(this);
      *this = v8;
      this[1] = Size;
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
