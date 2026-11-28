/*
 * XREFs of sub_1800B5724 @ 0x1800B5724
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 *     sub_1800B4330 @ 0x1800B4330 (sub_1800B4330.c)
 *     sub_18050FF6C @ 0x18050FF6C (sub_18050FF6C.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 *     sub_180510934 @ 0x180510934 (sub_180510934.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 *     sub_180510B7C @ 0x180510B7C (sub_180510B7C.c)
 *     sub_180510C6C @ 0x180510C6C (sub_180510C6C.c)
 * Callees:
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B7480 @ 0x1800B7480 (sub_1800B7480.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B5724(__int64 a1, const wchar_t *a2, int a3, _DWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+28h] [rbp-30h]

  sub_1800B8C20();
  v12 = a1;
  v13 = a2;
  v8 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64 *))off_1806FF1D0[0])(a4, 72LL, &v12);
  if ( v8 >= 0 )
    a4[20] |= 1u;
  v9 = 0;
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v13 = L"UEME_CTLCUACount:ctor";
      if ( ((int (__fastcall *)(_DWORD *, __int64, __int64 *))off_1806FF1D0[0])(a4, 72LL, &v12) < 0 )
      {
        sub_1800B7480(a4, a1 + 1224);
        *a4 = -1;
        sub_18005D0D0((__int64)a4, 1, v11, (__int64)&v12);
      }
      else
      {
        a4[20] |= 1u;
      }
    }
  }
  result = sub_1800B7480(a4, a1 + 1224);
  if ( (int)result >= 0 )
    return v9;
  return result;
}
