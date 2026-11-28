/*
 * XREFs of sub_18002745C @ 0x18002745C
 * Callers:
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_18027EA0C @ 0x18027EA0C (sub_18027EA0C.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_18051F62C @ 0x18051F62C (sub_18051F62C.c)
 * Callees:
 *     sub_180027538 @ 0x180027538 (sub_180027538.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002745C(__int64 a1, int *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v8) >= 0
    && v8 == 0x40000000
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pv) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)sub_180027538(pv) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree(pv);
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
