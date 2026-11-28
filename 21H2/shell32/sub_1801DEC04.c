/*
 * XREFs of sub_1801DEC04 @ 0x1801DEC04
 * Callers:
 *     sub_1801E0090 @ 0x1801E0090 (sub_1801E0090.c)
 * Callees:
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     sub_1800CA3D4 @ 0x1800CA3D4 (sub_1800CA3D4.c)
 *     sub_1800DC710 @ 0x1800DC710 (sub_1800DC710.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801DEA94 @ 0x1801DEA94 (sub_1801DEA94.c)
 */

void __fastcall sub_1801DEC04(PVOID pv, unsigned int a2, __int64 a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v7; // [rsp+30h] [rbp-48h]
  _BYTE v8[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_BYTE *)pv )
  {
    if ( qword_180701B58 )
    {
      v7 = 0;
      qword_180701B58(a2, 0LL, a3, 1LL, 0LL, 0LL, v7, 1LL);
    }
    if ( sub_1800DC710((RTL_SRWLOCK *)pv) && sub_1801DEA94(*((PSRWLOCK *)pv + 3), a2, a3) && !sub_1800CA36C() )
    {
      AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
      if ( !*((_BYTE *)pv + 65) )
      {
        if ( !*((_QWORD *)pv + 6) )
        {
          sub_1801DCF6C((__int64)v8);
          ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1801201D0, pv, 0LL);
          sub_1800C8A10((_TP_TIMER **)pv + 6, ThreadpoolTimer);
          sub_1801DD1EC((__int64)v8);
        }
        sub_1800CA3D4((_TP_TIMER **)pv + 6, (_BYTE *)pv + 65, 300000LL);
      }
      if ( pv != (PVOID)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)pv + 4);
    }
  }
}
