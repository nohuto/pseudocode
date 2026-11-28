/*
 * XREFs of DequeueAllPowerDelayedIrpsForPdo @ 0x1C001E5A0
 * Callers:
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DequeueAllPowerDelayedIrpsForPdo(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  KIRQL v6; // r10
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rax

  a2[1] = a2;
  *a2 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 416));
  v7 = *(_QWORD **)(v4 + 424);
  while ( v7 != (_QWORD *)(v4 + 424) )
  {
    v8 = v7;
    v9 = v7;
    v7 = (_QWORD *)*v7;
    if ( *(v8 - 6) + 32LL == a1 )
    {
      if ( (_QWORD *)v7[1] != v9 || (v10 = (_QWORD *)v9[1], (_QWORD *)*v10 != v9) )
LABEL_11:
        __fastfail(3u);
      *v10 = v7;
      v7[1] = v10;
      if ( _InterlockedExchange64(v8 - 8, 0LL) )
      {
        v11 = (_QWORD *)a2[1];
        if ( (_QWORD *)*v11 != a2 )
          goto LABEL_11;
        *v9 = a2;
        v9[1] = v11;
        *v11 = v9;
        a2[1] = v9;
        --*(_DWORD *)(v4 + 440);
        ++v3;
      }
      else
      {
        v9[1] = v9;
        *v9 = v9;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 416), v6);
  return v3;
}
