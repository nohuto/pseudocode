/*
 * XREFs of sub_1802843E0 @ 0x1802843E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802838D0 @ 0x1802838D0 (sub_1802838D0.c)
 */

__int64 __fastcall sub_1802843E0(IUnknown *a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)sub_1802838D0(a1, a2, a3, 0x410u, 0, "print", &v7) < 0 || !v7 )
    v5 = 2;
  *a4 = v5;
  return 0LL;
}
