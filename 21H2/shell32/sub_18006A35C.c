/*
 * XREFs of sub_18006A35C @ 0x18006A35C
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180076978 @ 0x180076978 (sub_180076978.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18021E430 @ 0x18021E430 (sub_18021E430.c)
 */

__int64 __fastcall sub_18006A35C(__int64 a1)
{
  int v3; // eax
  __int128 v4; // xmm0
  int v5; // r9d
  unsigned int v6; // ecx
  __int128 **v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  _DWORD v21[32]; // [rsp+38h] [rbp-39h] BYREF

  if ( *(_DWORD *)(a1 + 1136) && EtwEventEnabled(RegHandle, &stru_18061C248) )
  {
    v3 = sub_180076978(*(_QWORD *)(a1 + 1304));
    v4 = *(_OWORD *)(a1 + 416);
    v5 = 0;
    *(_DWORD *)(a1 + 1144) = v3;
    v6 = 0;
    v7 = &off_180700610;
    while ( 1 )
    {
      v8 = *(_QWORD *)*v7 - v4;
      if ( !v8 )
        v8 = *((_QWORD *)*v7 + 1) - *((_QWORD *)&v4 + 1);
      if ( !v8 )
        break;
      ++v6;
      v7 += 2;
      if ( v6 >= 4 )
        goto LABEL_11;
    }
    v5 = *((_DWORD *)&(&off_180700610)[2 * (int)v6] + 2);
LABEL_11:
    *(_DWORD *)(a1 + 1148) = v5;
    v9 = sub_18021E430(a1, v7);
    v10 = *(_QWORD *)(a1 + 1304);
    *(_DWORD *)(a1 + 1152) = v9;
    v11 = sub_180076A18(v10);
    v12 = *(_QWORD *)(a1 + 1216);
    *(_DWORD *)(a1 + 1160) = v11;
    v13 = sub_1800D0154(v12, 0LL);
    *(_DWORD *)(a1 + 1164) = v13;
    v14 = v13;
    memset(v21, 0, sizeof(v21));
    v15 = *(_DWORD *)(a1 + 1148);
    v21[2] = *(_DWORD *)(a1 + 1136);
    v16 = *(_DWORD *)(a1 + 1140);
    v21[14] = v15;
    v17 = *(_DWORD *)(a1 + 1152);
    v21[6] = v16;
    v18 = *(_DWORD *)(a1 + 1144);
    v21[18] = v17;
    v19 = *(_DWORD *)(a1 + 1156);
    v21[10] = v18;
    v21[22] = v19;
    v20 = *(_DWORD *)(a1 + 1160);
    v21[0] = 1;
    v21[4] = 1;
    v21[8] = 1;
    v21[12] = 1;
    v21[16] = 1;
    v21[20] = 1;
    v21[26] = v20;
    v21[24] = 1;
    v21[30] = v14;
    v21[28] = 1;
    ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *, _DWORD, _QWORD))WinSqmAddToStream)(
      0LL,
      2963LL,
      8LL,
      v21,
      v4,
      *((_QWORD *)&v4 + 1));
    *(_DWORD *)(a1 + 1136) = 0;
  }
  return 0LL;
}
