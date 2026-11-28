/*
 * XREFs of sub_1802A2380 @ 0x1802A2380
 * Callers:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 * Callees:
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 */

__int64 __fastcall sub_1802A2380(int a1, int a2, __int16 a3, int a4, int a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v10; // rsi
  __int64 v12; // rbx
  int v13; // edi

  result = 0LL;
  if ( a3 < 0 )
  {
    v10 = a5;
    if ( a5 > 0 )
    {
      do
      {
        v12 = *(_QWORD *)a6;
        v13 = *(_DWORD *)(a6 + 8);
        _InterlockedExchangeAdd((volatile signed __int32 *)Global_WindowsStorage_ulNextID(), 1u);
        result = sub_1802A385C(a1, a2, a4, v13, v12);
        a6 += 12LL;
        --v10;
      }
      while ( v10 );
    }
  }
  return result;
}
