/*
 * XREFs of sub_1804F7B04 @ 0x1804F7B04
 * Callers:
 *     sub_1804F61E0 @ 0x1804F61E0 (sub_1804F61E0.c)
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 */

__int64 __fastcall sub_1804F7B04(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  int v5; // ecx
  unsigned int **v6; // rax
  unsigned int *v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 1048);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(_QWORD *)(v1 + 40);
    v5 = -2147467259;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4);
      v4 = *(_QWORD *)(v1 + 40);
      v5 = 0;
    }
    v9 = (void *)v4;
    if ( v5 >= 0 )
    {
      v6 = *(unsigned int ***)(v4 + 16);
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
          v2 = *v7;
      }
      ++v2;
      sub_1804F5790(&v9);
    }
  }
  else if ( sub_180068B1C(a1) )
  {
    return (unsigned int)sub_180589594(*(_QWORD *)(a1 + 1040));
  }
  return v2;
}
