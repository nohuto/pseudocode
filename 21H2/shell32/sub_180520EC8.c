/*
 * XREFs of sub_180520EC8 @ 0x180520EC8
 * Callers:
 *     sub_1804A4A9C @ 0x1804A4A9C (sub_1804A4A9C.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180520EC8(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (**a1)(a1, &stru_18061F1E8, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v3 + 128LL))(v3, &unk_180677CA8, &v4) >= 0 )
      v1 = v4 == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
