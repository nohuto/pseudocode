/*
 * XREFs of sub_1800FACF0 @ 0x1800FACF0
 * Callers:
 *     sub_1800FA980 @ 0x1800FA980 (sub_1800FA980.c)
 *     sub_1800FAC40 @ 0x1800FAC40 (sub_1800FAC40.c)
 *     sub_18015B6B0 @ 0x18015B6B0 (sub_18015B6B0.c)
 *     sub_18015B6C0 @ 0x18015B6C0 (sub_18015B6C0.c)
 *     sub_18015B6D0 @ 0x18015B6D0 (sub_18015B6D0.c)
 *     sub_18015B6E0 @ 0x18015B6E0 (sub_18015B6E0.c)
 *     sub_1803F31EC @ 0x1803F31EC (sub_1803F31EC.c)
 * Callees:
 *     sub_1800FAD8C @ 0x1800FAD8C (sub_1800FAD8C.c)
 */

__int64 __fastcall sub_1800FACF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    sub_1800FAD8C((LPVOID)a1);
  return v1;
}
