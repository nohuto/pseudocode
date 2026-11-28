/*
 * XREFs of LwDequeueAll @ 0x1C012C2C8
 * Callers:
 *     LwWorker @ 0x1C012C664 (LwWorker.c)
 * Callees:
 *     LwLockQueue @ 0x1C012C574 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1C012C630 (LwUnlockQueue.c)
 */

__int64 __fastcall LwDequeueAll(__int64 **a1, __int64 a2, _DWORD *a3)
{
  char v5; // al
  __int64 v6; // rsi
  int v7; // ecx
  __int64 *v8; // rdx

  v5 = LwLockQueue();
  v6 = **a1;
  **a1 = 0LL;
  v7 = *((_DWORD *)a1 + 28);
  a1[15] = (__int64 *)((char *)a1[15] + 1);
  v8 = *a1;
  a1[1] = *a1;
  *a3 = v7;
  *((_DWORD *)a1 + 28) = 0;
  if ( !v6 )
    *((_BYTE *)a1 + 32) = 0;
  LOBYTE(v8) = v5;
  LwUnlockQueue(a1, v8);
  return v6;
}
