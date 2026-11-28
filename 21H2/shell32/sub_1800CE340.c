/*
 * XREFs of sub_1800CE340 @ 0x1800CE340
 * Callers:
 *     sub_18006D254 @ 0x18006D254 (sub_18006D254.c)
 *     sub_1800CE340 @ 0x1800CE340 (sub_1800CE340.c)
 *     sub_1800D0220 @ 0x1800D0220 (sub_1800D0220.c)
 * Callees:
 *     sub_1800CDED0 @ 0x1800CDED0 (sub_1800CDED0.c)
 *     sub_1800CE340 @ 0x1800CE340 (sub_1800CE340.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE340(unsigned int a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF

  v6 = a3;
  *a5 = 0LL;
  v8 = sub_1800CDED0(a1, a2, a3, a5);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, LPVOID *))(*(_QWORD *)*a5 + 32LL))(*a5, a4, &v11, &pv);
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
        v8 = sub_1800CE340(a1, (_DWORD)pv, v6, a4, (__int64)a5);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
