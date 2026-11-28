/*
 * XREFs of sub_1800B5F98 @ 0x1800B5F98
 * Callers:
 *     sub_1800B5A70 @ 0x1800B5A70 (sub_1800B5A70.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800B5AD0 @ 0x1800B5AD0 (sub_1800B5AD0.c)
 *     sub_1800B6284 @ 0x1800B6284 (sub_1800B6284.c)
 *     sub_1800B7358 @ 0x1800B7358 (sub_1800B7358.c)
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B5F98(__int64 a1)
{
  int v2; // eax
  _DWORD *v3; // rbx
  int v4; // esi
  int v5; // r15d
  __int64 v6; // r12
  int *v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // ecx
  double v12; // xmm0_8
  int v13; // esi
  unsigned int v15; // edi
  _QWORD *v16; // rax
  _DWORD *v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _QWORD v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[72]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-38h]
  int v25; // [rsp+D8h] [rbp-30h]
  _DWORD v26[136]; // [rsp+E8h] [rbp-20h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  sub_1800B8C20(a1);
  LODWORD(pvData) = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &pvData,
    pcbData);
  v2 = pvData;
  if ( (unsigned int)pvData <= 0xF )
    v2 = 15;
  LODWORD(pvData) = v2;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)sub_1800B5AD0(a1, (__int64 *)pcbData) >= 0 )
  {
    v3 = (_DWORD *)sub_1800C51B0(16LL);
    v17 = v3;
    if ( v3 )
    {
      v4 = 0;
      v5 = 0;
      v6 = 0LL;
      v7 = *(int **)pcbData;
      do
      {
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v18 = a1;
        v19 = *(_QWORD *)(v6 + *((_QWORD *)v7 + 1));
        memset(v23, 0, sizeof(v23));
        *(_DWORD *)&v23[56] = -1;
        *(__m128i *)&v23[16] = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
        *(_OWORD *)&v23[32] = *(_OWORD *)&v23[16];
        *(_QWORD *)&v23[48] = *(_QWORD *)&v23[16];
        v25 &= 0xFFFFFFF8;
        v4 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64 *))off_1806FF1D0[0])(v23, 72LL, &v18);
        if ( v4 >= 0 )
        {
          v25 |= 1u;
          v9 = v25;
          v10 = a1 + 1224;
          v24 = a1 + 1224;
          if ( (v25 & 1) != 0 )
          {
            v11 = *(_DWORD *)v23;
          }
          else
          {
            v9 = v25 | 1;
            v25 |= 1u;
            *(_DWORD *)&v23[4] = 0;
            *(_DWORD *)&v23[8] = 0;
            *(_DWORD *)&v23[12] = 0;
            *(_DWORD *)&v23[68] = 0;
            v11 = -1;
            *(_DWORD *)v23 = -1;
          }
          if ( v11 == -1 )
            v25 = v9 | 2;
          if ( v11 < 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(a1 + 1224);
            v10 = v24;
          }
          *(_DWORD *)v23 = v11;
          v4 = 0;
          sub_1800B7358(*(unsigned int *)&v23[4], *(unsigned int *)&v23[8], *(unsigned int *)&v23[12], v10);
          if ( (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v24 + 80LL))(v24, 2LL, v26) >= 0 )
            sub_1800B7358(v26[0], v26[1], v26[2], v24);
          v12 = sub_1800B6284(v23);
          if ( *(float *)&v12 == 0.0 )
          {
            v20[0] = v19;
            v20[1] = *(_QWORD *)&v23[60];
            v4 = sub_1800616FC((__int64 *)&v17, v20);
          }
        }
        ++v5;
        v6 += 8LL;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v13 = *v3;
        if ( *v3 > (unsigned int)pvData )
        {
          if ( (unsigned int)sub_1800C4EE0(v3, sub_1805102E0, 0LL) )
          {
            v15 = 0;
            if ( v13 != (_DWORD)pvData )
            {
              do
              {
                v16 = (_QWORD *)sub_180040E20((__int64)v3, v15);
                sub_1805102FC(a1, *v16, 0LL);
                ++v15;
              }
              while ( v15 < v13 - (int)pvData );
            }
          }
        }
      }
      sub_1800C5110(v3);
    }
    sub_1800B75B8(pcbData);
  }
  sub_1800B7518(a1);
  if ( *(_QWORD *)pcbData )
    sub_1800B75B8(pcbData);
  return 0LL;
}
