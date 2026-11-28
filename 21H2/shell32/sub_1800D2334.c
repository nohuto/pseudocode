/*
 * XREFs of sub_1800D2334 @ 0x1800D2334
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D2438 @ 0x1800D2438 (sub_1800D2438.c)
 *     sub_1800D27FC @ 0x1800D27FC (sub_1800D27FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D2334(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // edx
  _DWORD v13[148]; // [rsp+40h] [rbp-278h] BYREF
  LPBC v14; // [rsp+290h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+0h]

  sub_1800D27FC(&v14);
  if ( a2 )
  {
    v8 = *(_DWORD *)(a3 + 24);
    if ( (v8 & 1) != 0 )
    {
      v13[0] = (v8 & 2) != 0 ? 16 : 128;
      memset(&v13[1], 0, 0x24CuLL);
      v9 = sub_1800D2438(&v14, v13);
      v10 = v9;
      if ( v9 < 0 )
      {
        v12 = 285;
LABEL_12:
        sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v9);
        goto LABEL_7;
      }
      if ( (*(_BYTE *)(a3 + 24) & 4) != 0 )
      {
        v9 = sub_18048055C(&v14, L"ParseAsCommonItem");
        v10 = v9;
        if ( v9 < 0 )
        {
          v12 = 289;
          goto LABEL_12;
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 208) + 24LL))(
         *(_QWORD *)(a1 + 208),
         0LL,
         v14,
         *(_QWORD *)(a3 + 16),
         0LL,
         a4,
         0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 294;
    goto LABEL_12;
  }
  v10 = 0;
LABEL_7:
  sub_180018090((__int64 *)&v14);
  return v10;
}
