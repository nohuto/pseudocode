/*
 * XREFs of sub_18029C4FC @ 0x18029C4FC
 * Callers:
 *     sub_1800BA6E8 @ 0x1800BA6E8 (sub_1800BA6E8.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022F450 @ 0x18022F450 (sub_18022F450.c)
 */

__int64 __fastcall sub_18029C4FC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  int v4; // eax
  void *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = sub_180081AB4(a1, (__int64)&stru_18061F0F8, &v8, &pv);
  if ( v3 >= 0 )
  {
    v4 = sub_18022F450(v8, (__int64)pv);
    v5 = pv;
    *a2 = v4;
    CoTaskMemFree(v5);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)v3;
}
