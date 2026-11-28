/*
 * XREFs of sub_1800F0128 @ 0x1800F0128
 * Callers:
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_1802DF844 @ 0x1802DF844 (sub_1802DF844.c)
 * Callees:
 *     sub_1800F017C @ 0x1800F017C (sub_1800F017C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F0128(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( (int)sub_1800F017C(a1, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_18061F088,
           &stru_18061F0F8,
           &v5) >= 0 )
    {
      if ( (int)SHCORE_142(v5, v7) >= 0 )
      {
        v4 = v7[0] - 0x4A6F5755A5A3563ALL;
        if ( v7[0] == 0x4A6F5755A5A3563ALL )
          v4 = v7[1] + 0x60E6F4DC5C50B17BLL;
        LOBYTE(v2) = v4 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
