/*
 * XREFs of sub_180580430 @ 0x180580430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1801DD0A8 @ 0x1801DD0A8 (sub_1801DD0A8.c)
 *     sub_1801E047C @ 0x1801E047C (sub_1801E047C.c)
 */

__int64 __fastcall sub_180580430(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1801E047C((RTL_SRWLOCK *)(a1 + 40), &v6);
  v4 = 0;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_18001C714((__int64 *)(a1 + 16));
    *a2 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    v4 = -2147467262;
  }
  sub_1801DD0A8(&v6);
  return v4;
}
