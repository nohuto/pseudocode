/*
 * XREFs of sub_18047F284 @ 0x18047F284
 * Callers:
 *     sub_18047DF50 @ 0x18047DF50 (sub_18047DF50.c)
 * Callees:
 *     sub_180069B6C @ 0x180069B6C (sub_180069B6C.c)
 *     sub_1802BAD40 @ 0x1802BAD40 (sub_1802BAD40.c)
 */

__int64 __fastcall sub_18047F284(__int64 a1, volatile signed __int32 **a2)
{
  int v4; // r8d
  volatile signed __int32 *v5; // rax

  *(_DWORD *)(a1 + 24) = 0;
  *a2 = 0LL;
  v4 = sub_1802BAD40((_QWORD *)(a1 + 8));
  if ( v4 >= 0 )
  {
    v4 = sub_180069B6C(0, (LPVOID *)(a1 + 32));
    if ( v4 >= 0 )
    {
      v5 = *(volatile signed __int32 **)(a1 + 32);
      *a2 = v5;
      _InterlockedIncrement(v5);
    }
  }
  return (unsigned int)v4;
}
