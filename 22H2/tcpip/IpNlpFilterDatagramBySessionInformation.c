/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C007E740
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressScope @ 0x1C007C080 (Ipv6AddressScope.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     Ipv6SitePrefixMatch @ 0x1C0177D5C (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  __int64 v3; // rbp
  int v4; // eax
  __int64 v5; // rcx
  bool v7; // zf
  _QWORD *v8; // rdi
  const void *v9; // r13
  size_t v10; // r12
  _QWORD *i; // rsi
  _QWORD *j; // rdi
  char v13; // cl
  __m128i *v14; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
  {
    v7 = v4 == 3;
    return !v7;
  }
  v5 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) != v5 )
  {
    if ( v4 != 3 )
    {
      if ( v4 == 4 && *(char *)(v2 + 44) >= 0 )
        return 0LL;
      goto LABEL_5;
    }
    if ( *(_QWORD *)(v2 + 32) != v5 )
    {
      if ( (*(_BYTE *)(v2 + 44) & 2) == 0 && (*(_BYTE *)(v1 + 16) & 1) != 0 )
        return 0LL;
      v8 = (_QWORD *)(v2 + 88);
      v9 = *(const void **)(v1 + 24);
      v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 16LL) + 6LL);
      if ( (_QWORD *)*v8 == v8 )
        return 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 112)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 112), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
      {
        if ( i == v8 )
        {
          v13 = 0;
          goto LABEL_22;
        }
        if ( v3 == i[7] )
          break;
      }
      for ( j = (_QWORD *)i[4]; j != i + 4; j = (_QWORD *)*j )
      {
        if ( !memcmp(j + 2, v9, v10) )
          goto LABEL_21;
      }
      j = 0LL;
LABEL_21:
      v13 = (j != 0LL) ^ (*((_DWORD *)i + 6) == 1);
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
      if ( !v13 )
        return 0LL;
LABEL_5:
      if ( *(_BYTE *)(v2 + 48) != 30 )
        return 1LL;
      v14 = *(__m128i **)(v1 + 24);
      if ( (int)Ipv6AddressScope(v14) <= 5 )
        return 1LL;
      v7 = (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v14) == 0;
      return !v7;
    }
  }
  return 2LL;
}
