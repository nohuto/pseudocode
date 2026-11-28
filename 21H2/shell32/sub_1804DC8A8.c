/*
 * XREFs of sub_1804DC8A8 @ 0x1804DC8A8
 * Callers:
 *     sub_1804DC6A4 @ 0x1804DC6A4 (sub_1804DC6A4.c)
 *     sub_1804DE2F8 @ 0x1804DE2F8 (sub_1804DE2F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DC8A8(__int64 a1)
{
  __int64 v2; // rbx

  AcquireSRWLockShared(&stru_1807073D0);
  v2 = qword_1807073C8;
  if ( qword_1807073C8 )
  {
    do
    {
      if ( *(_QWORD *)(v2 + 24) == a1 )
        break;
      v2 = *(_QWORD *)(v2 + 8);
    }
    while ( v2 );
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  }
  ReleaseSRWLockShared(&stru_1807073D0);
  return v2;
}
