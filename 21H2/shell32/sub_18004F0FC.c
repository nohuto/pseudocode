/*
 * XREFs of sub_18004F0FC @ 0x18004F0FC
 * Callers:
 *     sub_18004ECA0 @ 0x18004ECA0 (sub_18004ECA0.c)
 * Callees:
 *     sub_18004F154 @ 0x18004F154 (sub_18004F154.c)
 */

__int64 __fastcall sub_18004F0FC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax

  a1[22] = GetSysColor(4);
  a1[24] = GetSysColor(7);
  a1[23] = sub_18004F154(v2, 20LL);
  result = sub_18004F154(v3, 4294967276LL);
  a1[25] = result;
  return result;
}
