/*
 * XREFs of sub_180343260 @ 0x180343260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 */

__int64 __fastcall sub_180343260(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v5 = sub_180345438(a1 - 16, a2, &stru_18061F098, &v8);
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v8)(v8, &unk_18061A220, &v7) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
