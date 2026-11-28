/*
 * XREFs of sub_180120160 @ 0x180120160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     sub_1800CAC84 @ 0x1800CAC84 (sub_1800CAC84.c)
 */

void __fastcall sub_180120160(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  int v4; // edx
  int v5; // r8d
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)a2 )
  {
    sub_1800CA974((RTL_SRWLOCK *)a2 + 5, &v6);
    if ( *((_QWORD *)a2 + 32) - *((_QWORD *)a2 + 31) >= 0xCuLL )
    {
      sub_1800CAC84((__int64 *)a2 + 31, v4, v5);
      *((_QWORD *)a2 + 32) = *((_QWORD *)a2 + 31);
    }
    *((_BYTE *)a2 + 64) = 0;
    sub_1800AAD7C(&v6);
  }
}
