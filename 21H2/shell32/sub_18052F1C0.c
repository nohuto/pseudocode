/*
 * XREFs of sub_18052F1C0 @ 0x18052F1C0
 * Callers:
 *     sub_18052F9D0 @ 0x18052F9D0 (sub_18052F9D0.c)
 * Callees:
 *     sub_18052EC18 @ 0x18052EC18 (sub_18052EC18.c)
 */

__int64 __fastcall sub_18052F1C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
  if ( !v1 && a1 )
    sub_18052EC18((HGDIOBJ *)a1);
  return v1;
}
