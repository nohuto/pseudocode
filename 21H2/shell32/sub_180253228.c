/*
 * XREFs of sub_180253228 @ 0x180253228
 * Callers:
 *     sub_1802533C0 @ 0x1802533C0 (sub_1802533C0.c)
 *     sub_18040CF18 @ 0x18040CF18 (sub_18040CF18.c)
 *     sub_1804162D0 @ 0x1804162D0 (sub_1804162D0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802525E0 @ 0x1802525E0 (sub_1802525E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180253228(__int64 a1, bool *a2, __int64 *a3)
{
  HRESULT v7; // eax
  HRESULT v8; // esi
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !sub_18007FDBC() )
    return 0LL;
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_180652C80, 0LL, 1u, &stru_18061D5A0, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v16 = 0;
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            a1,
            &v14,
            0LL,
            &v16);
    v9 = v10;
    if ( v10 != -2147023728 && v10 != -2147024891 && v10 != -2147024637 )
    {
      if ( v10 < 0 )
      {
        v11 = 135;
LABEL_15:
        sub_1800D1940((int)retaddr, v11, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v10);
        goto LABEL_19;
      }
      v10 = sub_1802525E0(v14, a2);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 137;
        goto LABEL_15;
      }
      if ( a3 )
      {
        v12 = v14;
        v14 = 0LL;
        *a3 = v12;
      }
    }
    v9 = 0;
LABEL_19:
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_21;
  }
  v9 = -2147221164;
  if ( v7 != -2147221164 )
  {
    sub_1800D1940((int)retaddr, 120, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v7);
    v9 = v8;
  }
LABEL_21:
  sub_180018090((__int64 *)&ppv);
  return v9;
}
