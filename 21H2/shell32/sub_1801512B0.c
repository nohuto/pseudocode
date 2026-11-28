/*
 * XREFs of sub_1801512B0 @ 0x1801512B0
 * Callers:
 *     sub_180151680 @ 0x180151680 (sub_180151680.c)
 * Callees:
 *     sub_180001984 @ 0x180001984 (sub_180001984.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180132BC8 @ 0x180132BC8 (sub_180132BC8.c)
 */

char __fastcall sub_1801512B0(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = a2;
  v3 = (_DWORD *)sub_180132BC8((__int64)a1);
  if ( *v3 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = 0x2000000LL;
      v9 = (__int64)&pszStart;
      v10 = *a1;
      LOBYTE(v3) = sub_180001984(
                     v4,
                     (int)&dword_18064714F,
                     v5,
                     v6,
                     (const WCHAR **)&v10,
                     (const WCHAR **)&v9,
                     (__int64)&v8);
    }
  }
  return (char)v3;
}
