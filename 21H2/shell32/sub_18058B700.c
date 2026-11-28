/*
 * XREFs of sub_18058B700 @ 0x18058B700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

__int64 __fastcall sub_18058B700(_QWORD *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // r8
  signed int v5; // edi
  UINT v6; // r8d
  __int128 v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[3];
  v2 = a1[4] & 1;
  v3 = a1[5];
  v8 = *(_OWORD *)a1;
  sub_180069DF0(a1);
  if ( *(_BYTE *)(v1 + 592) )
  {
    v5 = 0;
  }
  else
  {
    LOBYTE(v4) = v2;
    v5 = ((__int64 (__fastcall *)(__int64, unsigned int *, __int64, __int64))v8)(v1 + SDWORD2(v8), &v9, v4, v3);
    if ( v5 >= 0 && !*(_BYTE *)(v1 + 592) )
    {
      v6 = v9;
      if ( v9 )
      {
        if ( v9 > 0x7FFFFFFF )
          v6 = 0x7FFFFFFF;
        v9 = v6;
        if ( !SetTimer(*(HWND *)(v1 + 56), *(_QWORD *)(v1 + 64), v6, 0LL) )
          v5 = sub_1800B4744();
      }
    }
  }
  sub_180589E08((volatile signed __int32 *)v1);
  return (unsigned int)v5;
}
