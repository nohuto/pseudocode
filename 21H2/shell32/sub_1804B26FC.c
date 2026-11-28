/*
 * XREFs of sub_1804B26FC @ 0x1804B26FC
 * Callers:
 *     sub_1804B27C8 @ 0x1804B27C8 (sub_1804B27C8.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

void __fastcall sub_1804B26FC(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  EnterCriticalSection(&stru_1807044E0);
  v3 = qword_180704508;
  if ( qword_180704508 || (v3 = sub_180049F60(15), (qword_180704508 = v3) != 0LL) )
    sub_18003EE20((__int64)v3, 0x7FFFFFFF, a2);
  LeaveCriticalSection(&stru_1807044E0);
}
