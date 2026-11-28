/*
 * XREFs of sub_1801201D0 @ 0x1801201D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 */

void __fastcall sub_1801201D0(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    sub_1800CA974(a2 + 4, &v4);
    BYTE1(a2[8].Ptr) = 0;
    sub_1800AAD7C(&v4);
    sub_1801DDBAC(a2);
  }
}
