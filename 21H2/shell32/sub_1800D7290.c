/*
 * XREFs of sub_1800D7290 @ 0x1800D7290
 * Callers:
 *     sub_1800D7234 @ 0x1800D7234 (sub_1800D7234.c)
 *     sub_1805328F0 @ 0x1805328F0 (sub_1805328F0.c)
 * Callees:
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D7290(LPCWSTR propName, _QWORD *a2, __int128 *a3, __int64 a4, IUnknown *punk, int *a6)
{
  __int128 v6; // xmm0
  __int64 v9; // rax
  bool v11; // zf
  int v12; // eax
  void *ppvOut[2]; // [rsp+20h] [rbp-38h] BYREF
  BOOL value; // [rsp+30h] [rbp-28h] BYREF

  v6 = *a3;
  value = 0;
  *(_OWORD *)ppvOut = v6;
  *a6 = 2;
  sub_1800D74D8(punk);
  if ( (value & 0x20000) == 0 )
  {
    v9 = -*a2;
    if ( !*a2 )
      v9 = -a2[1];
    if ( (!v9 || !(unsigned int)SHCORE_190(a2))
      && IUnknown_QueryService(punk, &stru_18061FB98, &stru_180620988, ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], propName, &value) >= 0 )
      {
        v11 = !value;
        *a6 = 4;
        v12 = *a6;
        if ( !v11 )
          v12 = 12;
        *a6 = v12;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  return 0LL;
}
