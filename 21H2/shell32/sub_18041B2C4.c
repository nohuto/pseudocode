/*
 * XREFs of sub_18041B2C4 @ 0x18041B2C4
 * Callers:
 *     sub_18041A1B0 @ 0x18041A1B0 (sub_18041A1B0.c)
 *     sub_18041B100 @ 0x18041B100 (sub_18041B100.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041B2C4(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int16 v4; // dx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h]
  __int128 v12; // [rsp+38h] [rbp-60h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, void *, _BYTE *))(**(_QWORD **)(a1 + 64) + 80LL))(
         *(_QWORD *)(a1 + 64),
         &unk_180678598,
         v9);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 240) - v11;
    if ( !v3 )
      v3 = *(_QWORD *)(a1 + 248) - *((_QWORD *)&v11 + 1);
    v4 = v10;
    if ( v3 || *(_WORD *)(a1 + 256) != v10 )
      goto LABEL_9;
    v5 = *(_QWORD *)(a1 + 260) - v12;
    if ( !v5 )
      v5 = *(_QWORD *)(a1 + 268) - *((_QWORD *)&v12 + 1);
    if ( v5 )
    {
LABEL_9:
      v6 = v11;
      *(_DWORD *)(a1 + 112) = 0;
      v7 = v12;
      *(_WORD *)(a1 + 256) = v4;
      *(_OWORD *)(a1 + 240) = v6;
      *(_OWORD *)(a1 + 260) = v7;
      sub_18001757C((__int64 *)(a1 + 80));
    }
  }
  return (unsigned int)v2;
}
