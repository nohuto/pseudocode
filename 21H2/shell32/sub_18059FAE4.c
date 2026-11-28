/*
 * XREFs of sub_18059FAE4 @ 0x18059FAE4
 * Callers:
 *     sub_1805A14B8 @ 0x1805A14B8 (sub_1805A14B8.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18031614C @ 0x18031614C (sub_18031614C.c)
 */

char __fastcall sub_18059FAE4(__int64 *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180014C90((__int64)a1, (void (*)(void))sub_18059CFE0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x800000000000LL);
    if ( (_BYTE)v6 )
    {
      LODWORD(v14) = *a3;
      LODWORD(v12) = *a2;
      v13 = *a1;
      LOBYTE(v6) = sub_18031614C(
                     v8,
                     (unsigned __int8 *)dword_180647576,
                     v9,
                     v10,
                     (const WCHAR **)&v13,
                     (__int64)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
