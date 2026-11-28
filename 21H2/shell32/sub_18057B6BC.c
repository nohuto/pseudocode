/*
 * XREFs of sub_18057B6BC @ 0x18057B6BC
 * Callers:
 *     sub_180446AC0 @ 0x180446AC0 (sub_180446AC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 */

__int64 __fastcall sub_18057B6BC(_QWORD *a1)
{
  int v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  IID v5; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  v2 = sub_18057B600(&v5);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&stru_180625D90, 0LL, 1u, &stru_180678810, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, IID *))(*(_QWORD *)ppv + 24LL))(ppv, &v5);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))ppv)(ppv, &unk_180678800, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
