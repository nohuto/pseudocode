/*
 * XREFs of sub_1802B7CF0 @ 0x1802B7CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1802B63A0 @ 0x1802B63A0 (sub_1802B63A0.c)
 */

__int64 __fastcall sub_1802B7CF0(__int64 a1, int a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)(a1 + 56);
  v3 = -2147024809;
  if ( *v2 && a2 == 489438027 )
  {
    v3 = 0;
    sub_18001757C(v2);
  }
  else
  {
    sub_1802B63A0((__int64)v2, (__int64)L"dwCookie");
  }
  return v3;
}
