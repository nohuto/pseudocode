/*
 * XREFs of sub_1805542E0 @ 0x1805542E0
 * Callers:
 *     sub_18055B390 @ 0x18055B390 (sub_18055B390.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180554834 @ 0x180554834 (sub_180554834.c)
 *     sub_1805565D8 @ 0x1805565D8 (sub_1805565D8.c)
 *     sub_18055738C @ 0x18055738C (sub_18055738C.c)
 *     sub_180565174 @ 0x180565174 (sub_180565174.c)
 */

__int64 __fastcall sub_1805542E0(__int64 a1, unsigned int a2, char a3, __int64 a4)
{
  int v5; // edx
  __int64 v9; // rax
  HWND v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int16 v12; // r12d^2
  int v13; // eax
  unsigned int v14; // ebp
  int v15; // ebx
  int v16; // r14d
  unsigned __int64 v17; // rbx
  int v18; // ecx
  int v19; // ebx
  unsigned __int64 v20; // rax
  int SystemMetrics; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rt2
  int v25; // r12d
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // ebx
  int v31; // [rsp+30h] [rbp-58h] BYREF

  *(_DWORD *)(a1 + 76) = a2;
  v5 = *(_DWORD *)(a1 + 496);
  if ( (v5 & 2) == 0 )
  {
    *(_DWORD *)(a1 + 456) &= 0xE7FFFFFF;
    *(_DWORD *)(a1 + 456) |= (((a3 & 3) != 0) + 1) << 27;
    v5 |= 2u;
    *(_DWORD *)(a1 + 496) = v5;
  }
  if ( (v5 & 4) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 496) = v5 | 4;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v9 + 328))(a1 + 88, (*(_DWORD *)(a1 + 456) >> 27) & 3, 0LL);
    sub_180565174(a1 + 88, *(_DWORD *)(a1 + 456) & 1);
  }
  sub_18055738C(a1 - 16, a3 & 3);
  v10 = *(HWND *)(a1 + 328);
  if ( v10 )
    v11 = SendMessageW(v10, 0x43Au, 0LL, 0LL);
  else
    v11 = 1048592LL;
  *(_DWORD *)(a4 + 548) = 136;
  v12 = WORD1(v11);
  v13 = *(_DWORD *)(a4 + 548);
  if ( (*(_BYTE *)(a1 + 496) & 8) != 0 )
    v13 = 168;
  *(_DWORD *)(a4 + 16) = 32000;
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)(a4 + 548) = v13;
  *(_DWORD *)(a4 + 24) = 1;
  *(_DWORD *)(a4 + 20) = 1;
  if ( *(char *)(a1 + 496) >= 0 )
    *(_DWORD *)(a1 + 508) = sub_1805565D8(a1 - 16, a4 + 28);
  v14 = (unsigned __int16)v11;
  if ( (*(_DWORD *)(a1 + 456) & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 496) & 0x200) != 0 )
    {
      v15 = 88;
      if ( v14 < 0x58 )
        v15 = v14;
      v16 = v15;
    }
    else
    {
      v17 = v11 >> 16;
      v16 = 16;
      if ( (unsigned __int16)v17 > 0x10u )
        v16 = (unsigned __int16)v17;
    }
    v18 = 20;
    v14 = v12;
    v19 = v12;
  }
  else
  {
    v18 = 2;
    v20 = (unsigned __int64)(unsigned int)v11 >> 16;
    v19 = 88;
    v16 = (unsigned __int16)v20;
    if ( v14 < 0x58 )
      v19 = v14;
  }
  SystemMetrics = GetSystemMetrics(v18);
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)(a4 + 8) = v16;
  v31 = 2;
  LODWORD(v22) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v22 = (unsigned int)v22;
  v24 = __SPAIR64__(v22, SystemMetrics) % 4;
  v23 = __SPAIR64__(v22, SystemMetrics) / 4;
  LODWORD(v22) = v24;
  v25 = v23;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 88) + 288LL))(a1 + 88, v22)
    && !*(_DWORD *)(a1 + 500) )
  {
    *(_DWORD *)(a4 + 548) |= 0x200u;
  }
  sub_180554834(*(_QWORD *)(a1 - 8), a2, v26, &v31);
  if ( (v31 & 2) != 0 )
  {
    *(_DWORD *)(a4 + 4) = v19;
    if ( *(_QWORD *)(a1 + 320) )
      *(_DWORD *)(a4 + 4) = v19 + 2 * v25;
    v27 = SendMessageW(*(HWND *)(a1 + 328), 0x418u, 0LL, 0LL);
    if ( v27 <= 1 )
    {
      v28 = v14 * v27;
      if ( v28 < *(_DWORD *)(a4 + 4) )
        *(_DWORD *)(a4 + 4) = v28;
    }
  }
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 16) + 56LL))(a1 - 16, a4 + 36, 256LL);
  if ( v29 < 0 )
    *(_DWORD *)a4 &= ~0x10u;
  else
    SetWindowTextW(*(HWND *)(a1 + 328), (LPCWSTR)(a4 + 36));
  return (unsigned int)v29;
}
