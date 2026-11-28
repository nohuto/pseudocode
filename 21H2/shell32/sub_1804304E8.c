/*
 * XREFs of sub_1804304E8 @ 0x1804304E8
 * Callers:
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18042E0B0 @ 0x18042E0B0 (sub_18042E0B0.c)
 * Callees:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_18042FC74 @ 0x18042FC74 (sub_18042FC74.c)
 *     sub_18043052C @ 0x18043052C (sub_18043052C.c)
 */

__int64 __fastcall sub_1804304E8(__int64 a1)
{
  __int64 result; // rax

  sub_18042FC74((DirectUI::Element *)a1);
  if ( !*(_QWORD *)(a1 + 240) || (result = sub_18043052C(a1), (int)result < 0) )
  {
    *(_DWORD *)(a1 + 344) = 1;
    return sub_18002033C(a1);
  }
  return result;
}
