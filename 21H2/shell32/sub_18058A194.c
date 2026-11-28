/*
 * XREFs of sub_18058A194 @ 0x18058A194
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804F5BD0 @ 0x1804F5BD0 (sub_1804F5BD0.c)
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 */

__int64 __fastcall sub_18058A194(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  UINT_PTR v5; // rdx
  HWND v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  volatile signed __int32 *v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = -2147418113;
  if ( (unsigned int)sub_180037F68(a1, (__int64 *)&v11) )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v6 = *(HWND *)(a1 + 24);
    *(_BYTE *)(a1 + 56) &= ~0x10u;
    KillTimer(v6, v5);
    if ( !_InterlockedCompareExchange(v11 + 1, 1, 0) )
    {
      LODWORD(v8) = 0;
      v10 = v8;
      v9 = (unsigned __int64)sub_18058A260;
      v4 = sub_18058AD6C(a1, &v9, a2, 0LL, sub_18058A260, 0LL, (_DWORD)v8);
    }
  }
  if ( v11 )
    sub_180589E08(v11);
  return v4;
}
