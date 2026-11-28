/*
 * XREFs of RssFindNewBindingForAdapter @ 0x1C0258D28
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C02353C8 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C00904C0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C00904E4 (RssLockBindingPortList.c)
 */

void __fastcall RssFindNewBindingForAdapter(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  PVOID *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // r15
  KIRQL v11; // al

  v2 = (KSPIN_LOCK *)(a1 + 16);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 96) == a2 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    KeReleaseSpinLock(v2, v5);
    v6 = (PVOID *)RssBindingList;
    while ( !*(_QWORD *)(a1 + 96) && v6 != &RssBindingList )
    {
      v7 = (__int64)v6;
      v6 = (PVOID *)*v6;
      RssLockBindingPortList(v7);
      v8 = *(_DWORD *)(v7 + 48);
      v9 = 0;
      if ( v8 )
      {
        while ( 1 )
        {
          v10 = v9;
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 16LL * v9 + 8) == a1 )
            break;
          if ( ++v9 >= v8 )
            goto LABEL_12;
        }
        v11 = KeAcquireSpinLockRaiseToDpc(v2);
        if ( !*(_QWORD *)(a1 + 96) )
        {
          *(_QWORD *)(a1 + 96) = v7;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 16 * v10);
        }
        KeReleaseSpinLock(v2, v11);
      }
LABEL_12:
      RssUnlockBindingPortList(v7);
    }
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
  }
}
