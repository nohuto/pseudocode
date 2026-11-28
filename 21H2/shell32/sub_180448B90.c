/*
 * XREFs of sub_180448B90 @ 0x180448B90
 * Callers:
 *     sub_180449010 @ 0x180449010 (sub_180449010.c)
 * Callees:
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

char __fastcall sub_180448B90(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_18007F878((__int64)a1, (void (*)(void))sub_180110E80);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      LOBYTE(v2) = sub_180082A40(v4, (int)&dword_180642890, 0, v5, (const WCHAR **)&v7);
    }
  }
  return (char)v2;
}
