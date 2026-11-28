/*
 * XREFs of sub_1800B4994 @ 0x1800B4994
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 *     sub_1804D1090 @ 0x1804D1090 (sub_1804D1090.c)
 * Callees:
 *     sub_180077D60 @ 0x180077D60 (sub_180077D60.c)
 *     sub_1800B7D04 @ 0x1800B7D04 (sub_1800B7D04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B4994(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF

  v4 = 0;
  if ( (unsigned __int8)sub_1800B7D04() )
  {
    v6 = (_QWORD *)(v5 + 72);
    if ( *(_QWORD *)(v5 + 72) || CoCreateInstance(&stru_180625D00, 0LL, 1u, &stru_180619B00, (LPVOID *)(v5 + 72)) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v8) >= 0 && v8 && sub_180077D60() )
      {
        return 3 - (unsigned int)(*(_BYTE *)(a1 + 61) != 0);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v9) >= 0 && v9 == 2 )
      {
        return 3;
      }
    }
  }
  return v4;
}
