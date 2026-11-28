/*
 * XREFs of sub_18058966C @ 0x18058966C
 * Callers:
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 * Callees:
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 */

__int64 __fastcall sub_18058966C(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned int **v3; // rax
  unsigned int *v4; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v1);
    v1 = *(_QWORD *)(a1 + 32);
  }
  v6 = (void *)v1;
  if ( v1 )
  {
    v3 = *(unsigned int ***)(v1 + 16);
    if ( v3 )
    {
      v4 = *v3;
      if ( v4 )
        v2 = *v4;
    }
    ++v2;
  }
  sub_1804F5790(&v6);
  return v2;
}
