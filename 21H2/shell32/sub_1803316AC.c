/*
 * XREFs of sub_1803316AC @ 0x1803316AC
 * Callers:
 *     sub_18032BFC4 @ 0x18032BFC4 (sub_18032BFC4.c)
 *     sub_180338064 @ 0x180338064 (sub_180338064.c)
 * Callees:
 *     sub_180326A78 @ 0x180326A78 (sub_180326A78.c)
 */

__int64 __fastcall sub_1803316AC(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 40);
  LODWORD(v2) = 0;
  v5 = 0LL;
  if ( sub_180326A78((_QWORD *)(a1 + 40), &v5) )
  {
    v3 = v5;
    *v1 = v1[1];
    v1[1] = 0LL;
    return (unsigned int)(v3 / 0x3E8);
  }
  return (unsigned int)v2;
}
