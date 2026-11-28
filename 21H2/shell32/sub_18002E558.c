/*
 * XREFs of sub_18002E558 @ 0x18002E558
 * Callers:
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     sub_180249084 @ 0x180249084 (sub_180249084.c)
 *     sub_1803FFF60 @ 0x1803FFF60 (sub_1803FFF60.c)
 *     sub_180465CD0 @ 0x180465CD0 (sub_180465CD0.c)
 *     sub_180484658 @ 0x180484658 (sub_180484658.c)
 *     sub_1804C2568 @ 0x1804C2568 (sub_1804C2568.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002E558(_QWORD *a1, __int128 *a2, LONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      if ( pvar.vt == 19 )
        *a3 = pvar.lVal;
      else
        v4 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
