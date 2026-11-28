/*
 * XREFs of sub_180452B8C @ 0x180452B8C
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180452B8C(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, _OWORD *); // rbx
  unsigned int v6; // eax
  int v7; // edx
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v10[3]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v11; // [rsp+68h] [rbp-30h]

  v3 = -1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 1048) + 216LL))(
         *(_QWORD *)(a1 + 1048),
         1LL,
         a2,
         &v9) >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 912);
    memset(v10, 0, sizeof(v10));
    LODWORD(v10[0]) = 1;
    v11 = 0LL;
    v5 = *(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v4 + 488LL);
    v6 = sub_18007B2E4(a1, v9);
    if ( v5(v4, v6, v10) >= 0 )
    {
      if ( (DWORD1(v10[0]) & 0x2000000) != 0 )
      {
        v7 = -16751;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (WORD2(v10[0]) & 0x400) != 0 )
      {
        v7 = -16749;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (WORD2(v10[0]) & 0x200) != 0 )
      {
        v7 = -16750;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
    }
  }
  return v3;
}
