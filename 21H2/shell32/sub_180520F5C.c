/*
 * XREFs of sub_180520F5C @ 0x180520F5C
 * Callers:
 *     sub_18051A920 @ 0x18051A920 (sub_18051A920.c)
 *     sub_18051B39C @ 0x18051B39C (sub_18051B39C.c)
 *     sub_18051D680 @ 0x18051D680 (sub_18051D680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520F5C(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18062E930,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 537133064LL, &v5) >= 0 )
  {
    return v5 == 536870920;
  }
  return v2;
}
