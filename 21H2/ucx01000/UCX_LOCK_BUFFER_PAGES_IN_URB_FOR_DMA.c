/*
 * XREFs of UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA @ 0x1C0001970
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 */

__int64 __fastcall UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int16 *)(a1 + 2) - 8;
  switch ( *(_WORD *)(a1 + 2) )
  {
    case '9':
    case ':':
      return result;
    default:
      *(_DWORD *)(a1 + 16) &= ~0x20000000u;
      result = KeGetCurrentIrql();
      if ( (unsigned __int8)result < 2u && !*(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) )
      {
        if ( *(_DWORD *)(a1 + 36) )
          result = UCX_LockBufferPagesInUrbForDMA();
      }
      break;
  }
  return result;
}
