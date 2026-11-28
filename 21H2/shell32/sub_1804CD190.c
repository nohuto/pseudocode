/*
 * XREFs of sub_1804CD190 @ 0x1804CD190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CEBEC @ 0x1804CEBEC (sub_1804CEBEC.c)
 */

__int64 __fastcall sub_1804CD190(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rax
  __int16 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  __int64 result; // rax
  int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rax

  v5 = sub_1804CEBEC(a2, a2, a3, a2);
  if ( (-(__int64)(v5 != 0) & (v5 + 14)) == 0 )
    return 2147942487LL;
  v10 = v6 & 1 | 4;
  if ( (v6 & 0x8000) == 0 )
    v10 = v6 & 1;
  v11 = v10 | 2;
  if ( (v6 & 0x4000) == 0 )
    v11 = v10;
  v12 = v11 | 8;
  if ( (v6 & 0x1000) == 0 )
    v12 = v11;
  result = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *))off_1805F0540[byte_180660798[v12]])(v8 - 24, v7, a4 + 2);
  if ( (int)result >= 0 )
    *a4 = 0;
  return result;
}
