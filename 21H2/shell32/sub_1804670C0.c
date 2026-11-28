/*
 * XREFs of sub_1804670C0 @ 0x1804670C0
 * Callers:
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 * Callees:
 *     sub_180462CC0 @ 0x180462CC0 (sub_180462CC0.c)
 */

__int64 __fastcall sub_1804670C0(__int64 a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = (*(_DWORD *)(a1 + 8))-- == 1;
  v2 = *(_DWORD *)(a1 + 8);
  if ( v1 )
    sub_180462CC0((_QWORD *)a1);
  return v2;
}
