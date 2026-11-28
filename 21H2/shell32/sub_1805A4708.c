/*
 * XREFs of sub_1805A4708 @ 0x1805A4708
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1805A02AC @ 0x1805A02AC (sub_1805A02AC.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

char __fastcall sub_1805A4708(__int64 a1)
{
  const WCHAR *v1; // rdi
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = &pszStart;
  if ( *(_QWORD *)(a1 + 32) )
    v1 = *(const WCHAR **)(a1 + 32);
  v3 = sub_180014C90(a1, (void (*)(void))sub_18059CFE0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = (__int64)v1;
      LOBYTE(v3) = sub_180082A40(v5, (int)&dword_1806474A0, 0, v6, (const WCHAR **)&v8);
    }
  }
  *(_BYTE *)(a1 + 304) = 1;
  return (char)v3;
}
