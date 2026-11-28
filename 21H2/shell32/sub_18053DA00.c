/*
 * XREFs of sub_18053DA00 @ 0x18053DA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C3818 @ 0x1800C3818 (sub_1800C3818.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18053DA00(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180114470(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1800C3818((__int64)v4, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
