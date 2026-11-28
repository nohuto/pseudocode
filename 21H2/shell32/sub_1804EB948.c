/*
 * XREFs of sub_1804EB948 @ 0x1804EB948
 * Callers:
 *     sub_1804EC208 @ 0x1804EC208 (sub_1804EC208.c)
 * Callees:
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 */

_BOOL8 __fastcall sub_1804EB948(HKEY a1, _DWORD *a2)
{
  _BOOL8 result; // rax

  *a2 = 0;
  if ( sub_18024DB9C(a1, L"NoExtension", 0LL) )
    *a2 |= 1u;
  if ( sub_18024DB9C(a1, L"AllDrives", 0LL) )
    *a2 |= 4u;
  if ( sub_18024DB9C(a1, L"DontRename", 0LL) )
    *a2 |= 8u;
  if ( sub_18024DB9C(a1, L"BeforeSeparator", 0LL) )
    *a2 |= 0x10u;
  if ( sub_18024DB9C(a1, L"IsFolder", 0LL) )
    *a2 |= 0x20u;
  if ( sub_18024DB9C(a1, L"IsOptIn", 0LL) )
    *a2 |= 0x80u;
  result = sub_18024DB9C(a1, L"NoEmptyFile", 0LL);
  if ( result )
    *a2 |= 0x100u;
  return result;
}
