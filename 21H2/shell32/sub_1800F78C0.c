/*
 * XREFs of sub_1800F78C0 @ 0x1800F78C0
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_1800FA4DC @ 0x1800FA4DC (sub_1800FA4DC.c)
 *     sub_1801EC9E4 @ 0x1801EC9E4 (sub_1801EC9E4.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 *     sub_1803B09E0 @ 0x1803B09E0 (sub_1803B09E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F78C0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)(**a1)(a1, (void *)&stru_1806226E8, &v6) < 0 )
  {
    v4 = (**a1)(a1, &unk_18061F078, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
