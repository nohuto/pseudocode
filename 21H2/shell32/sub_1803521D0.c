/*
 * XREFs of sub_1803521D0 @ 0x1803521D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 *     sub_180352B3C @ 0x180352B3C (sub_180352B3C.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_180354574 @ 0x180354574 (sub_180354574.c)
 *     sub_1803547D8 @ 0x1803547D8 (sub_1803547D8.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

__int64 __fastcall sub_1803521D0(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // r15d
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  PWSTR v11; // rbx
  _DWORD v13[2]; // [rsp+48h] [rbp-59h] BYREF
  PWSTR psz; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v15[4]; // [rsp+58h] [rbp-49h] BYREF
  int v16[4]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v17[10]; // [rsp+88h] [rbp-19h] BYREF

  v1 = a1 - 328;
  v3 = sub_180352B3C(a1 - 328);
  if ( !v3 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    *(_BYTE *)(a1 + 376) |= 2u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    v5 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64));
    if ( v6 > 0 )
    {
      do
      {
        memset(v17, 0, 0x48uLL);
        v7 = *(_QWORD *)(a1 + 64);
        LODWORD(v17[0]) = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               (unsigned int)v5,
               v17,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(_QWORD, __int128 *, int *))v17[3])(v17[3], &xmmword_180635BC0, v16) >= 0 )
          {
            if ( (int)sub_180350A38((__int64)v15, *(_QWORD *)v16 + 24LL) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 56LL))(
                *(_QWORD *)(a1 + 128),
                v15[0],
                1LL);
              sub_180350BD4((__int64)v15);
            }
            sub_1803527E0(*(_QWORD *)v16);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[3] + 16LL))(v17[3]);
        }
        ++v5;
      }
      while ( v5 < v6 );
    }
    sub_180357EB4(v1);
    sub_1803542A4(v1, v13, 0LL);
    v8 = *(const WCHAR **)(a1 + 296);
    v9 = lstrlenW(v8);
    v16[0] = 0;
    sub_180354574(v1, (_DWORD)v8, 0, v9 + 1, (__int64)&v16[1], 0LL, 0LL);
    do
    {
      if ( v16[0] < v16[1]
        && (v13[0] < v16[0] || v13[1] > v16[1])
        && (int)sub_180055704(
                  v10,
                  (unsigned int)(v16[1] - v16[0]),
                  *(_DWORD *)(a1 + 296) + 2 * v16[0],
                  v16[1] - v16[0],
                  1LL,
                  (__int64 *)&psz) >= 0 )
      {
        v11 = psz;
        StrTrimW(psz, L" \t");
        (*(void (__fastcall **)(_QWORD, PWSTR, __int64))(**(_QWORD **)(a1 + 128) + 56LL))(
          *(_QWORD *)(a1 + 128),
          v11,
          1LL);
        LocalFree(v11);
      }
    }
    while ( (unsigned int)sub_1803547D8(v1, *(_QWORD *)(a1 + 296), v16) );
  }
  return v3;
}
