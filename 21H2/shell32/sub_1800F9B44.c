/*
 * XREFs of sub_1800F9B44 @ 0x1800F9B44
 * Callers:
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

__int64 __fastcall sub_1800F9B44(__int64 a1)
{
  int v2; // edi
  _QWORD *v3; // rax
  unsigned int v4; // ebx

  v2 = -1;
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
  v3 = qword_180702C70;
  v4 = 0;
  if ( qword_180702C70 || (v3 = sub_180049F60(4), (qword_180702C70 = v3) != 0LL) )
    v2 = sub_18003EE20((__int64)v3, 0x7FFFFFFF, a1);
  LeaveCriticalSection(&stru_180704CC8);
  LOBYTE(v4) = v2 != -1;
  return v4;
}
