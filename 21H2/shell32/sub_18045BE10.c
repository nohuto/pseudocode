/*
 * XREFs of sub_18045BE10 @ 0x18045BE10
 * Callers:
 *     sub_18045B2D8 @ 0x18045B2D8 (sub_18045B2D8.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045BE10(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  int v4; // r15d
  __int64 v5; // rcx
  _DWORD *v6; // r13
  _DWORD *v7; // r12
  int v8; // esi
  WPARAM v9; // r14
  int v10; // r12d
  HWND v11; // rcx
  _DWORD *v12; // rdx
  LPARAM v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // r14d
  __int64 v17; // rsi
  int v18; // r15d
  __int64 v19; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  _DWORD *v25; // [rsp+40h] [rbp-C0h]
  LPARAM lParam[12]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[48]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = 0;
  if ( *((_DWORD *)a1 + 9) )
  {
    v21 = 0;
    v4 = SendMessageW((HWND)a1[2], 0x1004u, 0LL, 0LL);
    v23 = 0LL;
    if ( is_mul_ok(v4, 0x14uLL) && (int)sub_1800484CC(v3, 64, 20LL * v4, &v23) >= 0 )
    {
      v6 = v23;
      hMem = 0LL;
      if ( is_mul_ok(v4, 4uLL) && (int)sub_1800484CC(v5, 64, 4LL * v4, &hMem) >= 0 )
      {
        memset(lParam, 0, 0x58uLL);
        v7 = hMem;
        v8 = 0;
        LODWORD(lParam[2]) = 61440;
        LODWORD(lParam[0]) = 12;
        if ( v4 > 0 )
        {
          v25 = hMem;
          v9 = 0LL;
          v10 = 0;
          do
          {
            v11 = (HWND)a1[2];
            HIDWORD(lParam[0]) = v8;
            if ( (unsigned int)SendMessageW(v11, 0x104Bu, 0LL, (LPARAM)lParam)
              && (unsigned int)SendMessageW((HWND)a1[2], 0x102Cu, v9, 61440LL) >> 12 != 1 )
            {
              ++v10;
              v12 = v25;
              *v25 = *(_DWORD *)(28 * lParam[5] + a1[3] + 20);
              v13 = 28 * lParam[5];
              v14 = a1[3];
              v25 = v12 + 1;
              *(_OWORD *)v6 = *(_OWORD *)(28 * lParam[5] + v14);
              v6[4] = *(_DWORD *)(v13 + v14 + 16);
              v6 += 5;
            }
            ++v8;
            ++v9;
          }
          while ( v8 < v4 );
          v6 = v23;
          v21 = v10;
          v7 = hMem;
        }
        (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, v6, (unsigned int)v21);
        v15 = v21;
        v16 = 0;
        v24 = v21;
        if ( v21 > 0 )
        {
          v17 = 0LL;
          do
          {
            v18 = v7[v17];
            if ( v18 < 0 )
            {
              memset(v27, 0, 0xB8uLL);
              v19 = *a1;
              v27[0] = 184;
              v27[1] = 1;
              v27[3] = -v18;
              (*(void (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v19 + 24LL))(v19, &v6[5 * v16], v27);
              v15 = v24;
            }
            ++v16;
            ++v17;
          }
          while ( v17 < v15 );
        }
        *((_DWORD *)a1 + 9) = 0;
        LocalFree(v7);
      }
      LocalFree(v6);
    }
  }
  LOBYTE(v1) = *((_DWORD *)a1 + 9) == 0;
  return v1;
}
