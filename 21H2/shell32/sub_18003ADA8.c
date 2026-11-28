/*
 * XREFs of sub_18003ADA8 @ 0x18003ADA8
 * Callers:
 *     sub_18003A760 @ 0x18003A760 (sub_18003A760.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18003BCE8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_1.c)
 *     sub_18003BD14 @ 0x18003BD14 (sub_18003BD14.c)
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_18003D024 @ 0x18003D024 (sub_18003D024.c)
 *     sub_18003D190 @ 0x18003D190 (sub_18003D190.c)
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 *     sub_18003D23C @ 0x18003D23C (sub_18003D23C.c)
 *     sub_18003D340 @ 0x18003D340 (sub_18003D340.c)
 *     sub_18003D3E8 @ 0x18003D3E8 (sub_18003D3E8.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012F0B4 @ 0x18012F0B4 (sub_18012F0B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18003ADA8(RTL_SRWLOCK *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  _QWORD v23[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v25; // [rsp+1D8h] [rbp+D8h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  sub_18003D024(v23, "ShellNew_CentennialCacheGeneration");
  v23[0] = off_1805B3458;
  sub_18003BEA0(v23);
  AcquireSRWLockExclusive(a1 + 4);
  v16[1] = a1 + 4;
  sub_18003D190(a1[5].Ptr);
  sub_18012F0B4(&a1[5], v16);
  sub_18003D1B4(a1);
  v3 = *(_DWORD **)(sub_180089268(v2, sub_18006A9A0) + 8);
  if ( *v3 > 5u )
    sub_180082D9C((int)v3, (int)&dword_180644D2C, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  v20 = 0LL;
  v25 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.StateRepository.FileTypeAssociation");
  v4 = sub_18003D3E8(v25, &v20);
  v5 = v4;
  if ( v4 == -2147221164 )
  {
    v5 = 0;
  }
  else
  {
    if ( v4 >= 0 )
    {
      v19 = 0LL;
      v6 = v20;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 296LL);
      sub_18001757C(&v19);
      v8 = v7(v6, 0LL, &v19);
      v5 = v8;
      if ( v8 < 0 )
      {
        v15 = 532LL;
      }
      else
      {
        v17 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v17);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v21[0] = 0;
          v21[2] = 0;
          v22 = 0LL;
          v21[1] = 31;
          v9 = 0;
          if ( v17 )
          {
            while ( 1 )
            {
              v18 = 0LL;
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, v9, &v18);
              v5 = v10;
              if ( v10 < 0 )
                break;
              v11 = sub_18003B060(a1, v21, v18);
              if ( v11 < 0 )
                sub_180121B74(retaddr, 545LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v11);
              v12 = v18;
              if ( v18 )
              {
                v18 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              if ( ++v9 >= v17 )
                goto LABEL_14;
            }
            sub_1800D1940(retaddr, 542LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v10);
            sub_18001757C(&v18);
          }
          else
          {
LABEL_14:
            v13 = sub_18003D340(a1, v21);
            v5 = v13;
            if ( v13 < 0 )
            {
              sub_1800D1940(retaddr, 548LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v13);
            }
            else
            {
              sub_18003BD14(v23, v21[0]);
              v5 = 0;
            }
          }
          sub_18003D23C(v21);
          goto LABEL_17;
        }
        v15 = 535LL;
      }
      sub_1800D1940(retaddr, v15, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v8);
LABEL_17:
      sub_18001757C(&v19);
      goto LABEL_18;
    }
    sub_1800D1940(retaddr, 528LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v4);
  }
LABEL_18:
  sub_18001757C(&v20);
  if ( v16[0] )
    sub_18006A8E4(v16[0]);
  if ( a1 != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(a1 + 4);
  std::stringbuf::~stringbuf(v23);
  return v5;
}
