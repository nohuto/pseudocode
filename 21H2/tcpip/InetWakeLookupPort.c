/*
 * XREFs of InetWakeLookupPort @ 0x1C01BAD2C
 * Callers:
 *     InetWakeAcquirePortAf @ 0x1C01BA87C (InetWakeAcquirePortAf.c)
 *     InetWakeIsValidWakePort @ 0x1C01BACC4 (InetWakeIsValidWakePort.c)
 *     InetWakeReleasePortAf @ 0x1C01BADDC (InetWakeReleasePortAf.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall InetWakeLookupPort(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // r11
  __int64 v5; // r10
  __int64 *v6; // r9

  v4 = (__int64 *)(a4 + 16);
  v5 = 0LL;
  v6 = *(__int64 **)(a4 + 16);
  if ( v6 != v4 )
  {
    while ( a1 != *((_WORD *)v6 + 14) || a2 && a2 != v6[4] || a3 && a3 != v6[5] )
    {
      v6 = (__int64 *)*v6;
      if ( v6 == v4 )
        return (__int64 *)v5;
    }
    return v6;
  }
  return (__int64 *)v5;
}
