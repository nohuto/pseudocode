/*
 * XREFs of sub_180363D50 @ 0x180363D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE280 @ 0x1800CE280 (sub_1800CE280.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180367240 @ 0x180367240 (sub_180367240.c)
 */

__int64 __fastcall sub_180363D50(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  if ( (unsigned __int8)sub_180367240(a1 - 152) )
  {
    v11 = 1;
    v9 = xmmword_180636ED8;
    if ( (int)sub_1800D4BE0((unsigned __int8 *)&v9, (__int64)&stru_180622228, &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = v11;
  }
  else
  {
    v7 = 28;
  }
  return sub_1800CE280(v6, v7, a3, a4);
}
