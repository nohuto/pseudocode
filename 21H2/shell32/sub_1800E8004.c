/*
 * XREFs of sub_1800E8004 @ 0x1800E8004
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800E8074 @ 0x1800E8074 (sub_1800E8074.c)
 *     sub_1800E82B4 @ 0x1800E82B4 (sub_1800E82B4.c)
 */

__int64 __fastcall sub_1800E8004(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  *a3 = 0;
  v4 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  sub_1800E8074(&unk_180706BF8, a2, a3);
  v6 = sub_1800E82B4(a1, v4, 1LL, v3);
  v8 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 329, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
    return v8;
  }
  else
  {
    if ( !*v3 )
    {
      LOBYTE(v7) = 1;
      sub_1800E8074(&unk_180706BF8, v7, 0LL);
      LOBYTE(v10) = 1;
      LOBYTE(v11) = 1;
      sub_1800E8074(&unk_180706BF8, v11, v10);
    }
    return 0LL;
  }
}
