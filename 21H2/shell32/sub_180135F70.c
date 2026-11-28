/*
 * XREFs of sub_180135F70 @ 0x180135F70
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_1800018B8 @ 0x1800018B8 (sub_1800018B8.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180137EC0 @ 0x180137EC0 (sub_180137EC0.c)
 */

char __fastcall sub_180135F70(_BYTE *a1, _BYTE *a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = sub_180137EC0(a1, sub_180135BF0);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x800000000000LL);
    if ( (_BYTE)v6 )
    {
      v14 = *a3;
      LOBYTE(v15) = *a2;
      LOBYTE(v12) = *a1;
      v13 = 0x1000000LL;
      LOBYTE(v6) = sub_1800018B8(
                     v8,
                     (int)&dword_180643D91,
                     v9,
                     v10,
                     (__int64)&v12,
                     (__int64)&v15,
                     (const WCHAR **)&v14,
                     (__int64)&v13);
    }
  }
  return v6;
}
