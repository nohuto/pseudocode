/*
 * XREFs of sub_18029AD70 @ 0x18029AD70
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     sub_18004B508 @ 0x18004B508 (sub_18004B508.c)
 */

__int64 __fastcall sub_18029AD70(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rax
  bool v4; // zf

  v1 = (_QWORD *)(a1 + 56);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = v3 == 0;
  if ( !v3 )
  {
    sub_18004B508(*(LPCITEMIDLIST *)(a1 + 24), 0LL, (__int64)&unk_180656608, v1);
    v4 = *v1 == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
