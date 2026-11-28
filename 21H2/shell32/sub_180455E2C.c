/*
 * XREFs of sub_180455E2C @ 0x180455E2C
 * Callers:
 *     sub_180455FFC @ 0x180455FFC (sub_180455FFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180456578 @ 0x180456578 (sub_180456578.c)
 */

_BOOL8 __fastcall sub_180455E2C(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  return *(_QWORD *)(a3 + 16)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)sub_180456578(a1, &unk_180625EC0)
      || (unsigned int)sub_180456578(a1, &unk_1806257A0)
      || (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v6, 1LL) != -2147467263;
}
