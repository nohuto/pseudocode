/*
 * XREFs of sub_1804B9958 @ 0x1804B9958
 * Callers:
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804B9958(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  HANDLE EventW; // rax

  *(_QWORD *)(a1 + 24) = a3;
  v5 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 184));
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *(_QWORD *)(a1 + 8) = EventW;
  if ( EventW )
    LOBYTE(v5) = (int)sub_180092E30((_WORD *)(a1 + 16), 4LL, a2) >= 0;
  return v5;
}
