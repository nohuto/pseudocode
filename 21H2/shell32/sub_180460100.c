/*
 * XREFs of sub_180460100 @ 0x180460100
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_1800F9180 @ 0x1800F9180 (sub_1800F9180.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180460100(const WCHAR *a1, _QWORD *a2)
{
  int v3; // ebx
  IStream *ppstm; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHCreateStreamOnFileW(a1, 0, &ppstm);
  if ( v3 >= 0 )
  {
    v3 = sub_1800F9180((__int64)ppstm, a2);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v3;
}
