/*
 * XREFs of sub_1804DC604 @ 0x1804DC604
 * Callers:
 *     sub_18006A100 @ 0x18006A100 (sub_18006A100.c)
 * Callees:
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 */

void __fastcall sub_1804DC604(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  AcquireSRWLockExclusive(&stru_1807073D0);
  v3 = qword_1807073C8;
  if ( qword_1807073C8 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 8);
      if ( *(_QWORD *)(v3 + 24) == a1 )
        break;
      v2 = v3;
      v3 = *(_QWORD *)(v3 + 8);
      if ( !v4 )
        goto LABEL_9;
    }
    if ( v2 )
      *(_QWORD *)(v2 + 8) = v4;
    else
      qword_1807073C8 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
  }
LABEL_9:
  ReleaseSRWLockExclusive(&stru_1807073D0);
  if ( v3 )
    sub_1804DBBEC((unsigned __int16 *)v3);
  hConv = 0LL;
}
