/*
 * XREFs of sub_180230D50 @ 0x180230D50
 * Callers:
 *     sub_18022E920 @ 0x18022E920 (sub_18022E920.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 */

_BOOL8 __fastcall sub_180230D50(__int64 a1, __int128 *a2)
{
  __int128 v3; // xmm1
  BOOL v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *a2;
  v4 = 1;
  v8[0] = *(_OWORD *)(a1 + 40);
  v8[1] = v3;
  if ( (int)SHELL32_851(v8, &stru_18061C5F8, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 152LL))(v6, v7) >= 0 )
      v4 = sub_1800B2248((__int64)v7, a1 + 1224) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
