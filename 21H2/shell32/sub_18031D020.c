/*
 * XREFs of sub_18031D020 @ 0x18031D020
 * Callers:
 *     sub_18031A850 @ 0x18031A850 (sub_18031A850.c)
 *     sub_18031AA70 @ 0x18031AA70 (sub_18031AA70.c)
 *     sub_18031AAC0 @ 0x18031AAC0 (sub_18031AAC0.c)
 *     sub_18031AB70 @ 0x18031AB70 (sub_18031AB70.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_18031AE00 @ 0x18031AE00 (sub_18031AE00.c)
 */

__int64 __fastcall sub_18031D020(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx

  v1 = 0;
  v2 = (_QWORD *)(a1 + 2864);
  if ( !*(_QWORD *)(a1 + 2864) )
  {
    ID = ILFindLastID(*(LPCITEMIDLIST *)(a1 + 104));
    if ( ID )
      return (unsigned int)sub_18031AE00((__int64)ID, v4, v2);
    else
      return (unsigned int)-2147467259;
  }
  return v1;
}
