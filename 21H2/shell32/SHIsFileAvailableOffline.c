/*
 * XREFs of SHIsFileAvailableOffline @ 0x18023F920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236894 @ 0x180236894 (sub_180236894.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 */

HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  HRESULT v2; // ebx
  int v4; // edi
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  void (__fastcall ***v6)(_QWORD, __int64); // rsi
  void *v7; // r12
  DWORD v8; // ecx
  int v9; // ecx
  LPVOID pv[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  void *v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __m128i si128; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+6Ch] [rbp+13h]
  int v19; // [rsp+74h] [rbp+1Bh]

  v2 = 0;
  if ( pdwStatus )
    *pdwStatus = 0;
  v4 = sub_180236894(pwszPath, (char **)pv);
  if ( v4 < 0 )
    goto LABEL_32;
  v5 = (void (__fastcall ***)(_QWORD, __int64))sub_180114470(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = -1;
    *v5 = (void (__fastcall **)(_QWORD, __int64))off_1805C9748;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = pv[0];
  if ( v6 )
  {
    v4 = sub_180232B84((__int64)v6, (__int64 *)pv);
    if ( v4 >= 0 )
    {
      v12 = off_1805D6BA8;
      si128 = _mm_load_si128((const __m128i *)&xmmword_18067D330);
      v13 = 0LL;
      v14 = v7;
      v15 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 1;
      v4 = sub_180233014((__int64)pv[0], (__int64)&v12);
      if ( v4 >= 0 )
      {
        v4 = v13;
        v8 = 0;
        if ( (int)v13 >= 0 )
        {
          if ( (_DWORD)v15 )
            v8 = 4;
          if ( si128.m128i_i32[1] == 1 )
          {
            v8 |= 1u;
          }
          else if ( si128.m128i_i32[1] == 2 )
          {
            v8 |= 3u;
          }
          if ( pdwStatus )
            *pdwStatus = v8;
        }
      }
      sub_180237A9C((__int64)pv[0]);
      sub_180236F88((volatile signed __int32 *)pv[0]);
    }
    (**v6)(v6, 1LL);
  }
  else
  {
    v4 = -2147024882;
  }
  CoTaskMemFree(v7);
  if ( v4 < 0 )
  {
LABEL_32:
    if ( (unsigned int)(v4 + 2147023696) <= 0x16 )
    {
      v9 = 4194571;
      if ( _bittest(&v9, v4 + 2147023696) )
        return -2147024809;
    }
    if ( v4 == -2147024662 )
      return -2147024809;
    if ( v4 == -2147024846 )
      return -2147024809;
    v2 = -2147467259;
    if ( v4 == -2147022646 )
      return -2147024809;
  }
  return v2;
}
