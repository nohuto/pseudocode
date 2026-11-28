/*
 * XREFs of sub_18013D4A8 @ 0x18013D4A8
 * Callers:
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18013D4A8(_QWORD *a1, _QWORD *a2)
{
  __int64 i; // r8
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352LL), 0);
  v5 = *a1;
  v6 = sub_1800B8AC0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805CF178;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v8 = a1[1];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v7[1] = *a1;
    v7[2] = a1[1];
    *v7 = &off_1805CF168;
    v7[3] = *a2;
  }
  else
  {
    v7 = 0LL;
  }
  return sub_180144E58(v5, v7, 0LL);
}
