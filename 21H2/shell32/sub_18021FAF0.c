/*
 * XREFs of sub_18021FAF0 @ 0x18021FAF0
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020D2E0 @ 0x18020D2E0 (sub_18020D2E0.c)
 *     sub_18022303C @ 0x18022303C (sub_18022303C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021FAF0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned __int64 v8; // rax
  int v9; // eax
  DWORD MessagePos; // eax
  int v11; // esi
  PCWSTR pwszSrc[2]; // [rsp+20h] [rbp-158h] BYREF
  CHAR pszDst[272]; // [rsp+30h] [rbp-148h] BYREF

  pwszSrc[0] = 0LL;
  sub_1800AF488((void **)pwszSrc, 0LL);
  v6 = sub_18020D2E0(a1, (char **)pwszSrc);
  v7 = (WCHAR *)pwszSrc[0];
  if ( v6 >= 0 )
  {
    *(PCWSTR *)(a3 + 80) = pwszSrc[0];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 < 0x104 )
    {
      SHUnicodeToAnsi(v7, pszDst, 260);
      *(_QWORD *)(a3 + 32) = pszDst;
    }
    *(_DWORD *)(a3 + 4) |= 0x4000u;
  }
  v9 = *(_DWORD *)(a3 + 4);
  if ( (v9 & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    *(_DWORD *)(a3 + 96) = (__int16)MessagePos;
    *(_DWORD *)(a3 + 100) = SHIWORD(MessagePos);
    v9 = *(_DWORD *)(a3 + 4) | 0x20000000;
  }
  *(_DWORD *)(a3 + 4) = v9 | 0x100000;
  sub_1800200E8(a1);
  v11 = sub_1800BE110(a1, 202, 0LL);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, a3);
  sub_18022303C(a1, 1LL);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v11;
}
