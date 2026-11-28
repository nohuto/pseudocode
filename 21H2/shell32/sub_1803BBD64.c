/*
 * XREFs of sub_1803BBD64 @ 0x1803BBD64
 * Callers:
 *     sub_1803B4DB0 @ 0x1803B4DB0 (sub_1803B4DB0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1803BBD64(__int64 *a1)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx

  v2 = 0;
  *a1 = 0LL;
  AcquireSRWLockExclusive(&stru_180703618);
  v3 = (volatile signed __int32 *)qword_180706FC8;
  if ( qword_180706FC8 )
  {
    *a1 = qword_180706FC8;
    _InterlockedIncrement(v3);
  }
  else
  {
    v4 = sub_1800B8AC0(0x28uLL);
    v5 = (__int64)v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = 1;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      *((_DWORD *)v4 + 8) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      qword_180706FC8 = v5;
      *a1 = v5;
    }
    v2 = v5 == 0 ? 0x8007000E : 0;
  }
  ReleaseSRWLockExclusive(&stru_180703618);
  return v2;
}
