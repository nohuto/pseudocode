/*
 * XREFs of sub_180043DC0 @ 0x180043DC0
 * Callers:
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 * Callees:
 *     sub_180043EE0 @ 0x180043EE0 (sub_180043EE0.c)
 *     sub_18004400C @ 0x18004400C (sub_18004400C.c)
 *     sub_18004445C @ 0x18004445C (sub_18004445C.c)
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180043DC0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = 0LL;
  v6 = CShellItem_CreateInstance(0LL, &unk_18061F078, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v9)(v9, &riid, &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &unk_18061F3F0,
           &stru_18061F400,
           &v11) < 0
      || (v6 = sub_180044578(a1, v11, v10, a3, -1),
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11),
          v6 < 0) )
    {
      v6 = sub_18004445C(a1, v10, a3);
      LODWORD(v9) = sub_18004400C(v7, a2);
      sub_180043EE0(&v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
