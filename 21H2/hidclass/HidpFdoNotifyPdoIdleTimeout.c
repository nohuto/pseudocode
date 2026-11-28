/*
 * XREFs of HidpFdoNotifyPdoIdleTimeout @ 0x1C001FB0C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyPdoIdleTimeout(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v7; // al
  unsigned int v8; // edx
  KIRQL v9; // r9
  unsigned int v10; // eax
  __int64 *v11; // r8
  __int64 v12; // r10
  __int64 v13; // rax
  unsigned int v14; // ecx
  KIRQL v15; // [rsp+40h] [rbp+18h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 1776);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  v8 = 0;
  v9 = v7;
  v15 = v7;
  *(_DWORD *)(a2 + 260) = 10000 * a3;
  v10 = *(_DWORD *)(a1 + 168);
  if ( v10 )
  {
    v11 = *(__int64 **)(a1 + 288);
    v12 = v10;
    do
    {
      v13 = *v11;
      v14 = v8;
      ++v11;
      v8 = *(_DWORD *)(v13 + 292);
      if ( v8 <= v14 )
        v8 = v14;
      --v12;
    }
    while ( v12 );
  }
  if ( v8 != *(_DWORD *)(a1 + 1748) )
  {
    *(_DWORD *)(a1 + 1748) = v8;
    HidFdoRunTimePolicyEngine(a1, &v15);
    v9 = v15;
  }
  KeReleaseSpinLock(v3, v9);
}
