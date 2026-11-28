/*
 * XREFs of EfsFirstWriteEncryptOnCloseFile @ 0x1C0283320
 * Callers:
 *     <none>
 * Callees:
 *     EdppQueueWorkItem @ 0x1C0286DE4 (EdppQueueWorkItem.c)
 */

__int64 __fastcall EfsFirstWriteEncryptOnCloseFile(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return EdppQueueWorkItem(0LL, a1);
  return result;
}
