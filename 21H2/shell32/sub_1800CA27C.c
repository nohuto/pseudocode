/*
 * XREFs of sub_1800CA27C @ 0x1800CA27C
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 * Callees:
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800C9A0C @ 0x1800C9A0C (sub_1800C9A0C.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     sub_1800CA3D4 @ 0x1800CA3D4 (sub_1800CA3D4.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

void __fastcall sub_1800CA27C(char *pv, int a2, __int16 a3, int a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  int v9; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+24h] [rbp-44h]
  __int16 v11; // [rsp+26h] [rbp-42h]
  int v12; // [rsp+28h] [rbp-40h]

  if ( *pv && !(unsigned __int8)sub_1800CA36C() )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 5);
    v11 = 0;
    v9 = a2;
    v10 = a3;
    v12 = a4;
    sub_1800C9A0C((__int64)(pv + 248), (__int64)&v9, 12LL);
    if ( !pv[64] )
    {
      if ( !*((_QWORD *)pv + 7) )
      {
        sub_1801DCF6C(&v9);
        ThreadpoolTimer = CreateThreadpoolTimer(sub_180120160, pv, 0LL);
        sub_1800C8A10((_TP_TIMER **)pv + 7, ThreadpoolTimer);
        sub_1801DD1EC(&v9);
      }
      sub_1800CA3D4(pv + 56, pv + 64, 5000LL);
    }
    if ( pv != (char *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)pv + 5);
  }
}
