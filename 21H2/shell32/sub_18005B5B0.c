/*
 * XREFs of sub_18005B5B0 @ 0x18005B5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 *     sub_1800B3CE0 @ 0x1800B3CE0 (sub_1800B3CE0.c)
 *     sub_1800B3D84 @ 0x1800B3D84 (sub_1800B3D84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1805104CC @ 0x1805104CC (sub_1805104CC.c)
 *     sub_18051057C @ 0x18051057C (sub_18051057C.c)
 *     sub_180510618 @ 0x180510618 (sub_180510618.c)
 */

__int64 __fastcall sub_18005B5B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rcx
  float v7; // xmm0_4
  __int64 v9; // [rsp+30h] [rbp-1078h]
  _BYTE v10[8]; // [rsp+38h] [rbp-1070h] BYREF
  _BYTE v11[4176]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (unsigned int)sub_1800B3B94(a2, a3, v11) )
  {
    v5 = *(_DWORD *)(a4 + 4);
    if ( (v5 & 2) != 0 )
    {
      *(_DWORD *)(a4 + 12) = sub_1805104CC(v9, v11);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 4) != 0 )
    {
      *(_DWORD *)(a4 + 16) = sub_1805104CC(v9, v11);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 8) != 0 )
    {
      *(_DWORD *)(a4 + 20) = sub_180510618(v9);
      v5 = *(_DWORD *)(a4 + 4);
    }
    if ( (v5 & 1) != 0 )
    {
      v6 = *(_QWORD *)sub_1800B3CE0(v9, v10);
      v5 = *(_DWORD *)(a4 + 4);
      *(_QWORD *)(a4 + 24) = v6;
    }
    if ( (v5 & 0x10) != 0 )
    {
      v7 = sub_1800B3D84(v9);
      v5 = *(_DWORD *)(a4 + 4);
      *(float *)(a4 + 8) = v7;
    }
    if ( (v5 & 0x20) != 0 )
      *(_DWORD *)(a4 + 32) = sub_18051057C(v9);
  }
  return 0LL;
}
