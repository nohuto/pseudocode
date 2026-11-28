/*
 * XREFs of sub_1800CF564 @ 0x1800CF564
 * Callers:
 *     sub_1800CF414 @ 0x1800CF414 (sub_1800CF414.c)
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 *     sub_18021774C @ 0x18021774C (sub_18021774C.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800CF6A0 @ 0x1800CF6A0 (sub_1800CF6A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF564(__int64 a1)
{
  int v2; // edi
  char v3; // al
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned __int8 v6; // dl
  int v7; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*(_DWORD *)(a1 + 800) & 0x10 | 8);
  if ( (*(_BYTE *)(a1 + 800) & 0x10) == 0 && (sub_1800CF6A0(a1) & 1) != 0 )
    v2 |= 0x80u;
  v3 = sub_1800769C8(*(_QWORD *)(a1 + 1304));
  v4 = *(_QWORD *)(a1 + 840);
  v5 = v2 | 0x20;
  v10[0] = 128;
  if ( v3 < 0 )
    v5 = v2;
  v6 = 0;
  v10[1] = v5;
  v9 = 0;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, int *))(*(_QWORD *)v4 + 24LL))(v4, 104LL, v10, &v9);
    v6 = v9;
  }
  else
  {
    v7 = -2147467263;
  }
  if ( !v7 )
    v5 ^= (v6 ^ (unsigned __int8)v5) & 0x80;
  return v5;
}
