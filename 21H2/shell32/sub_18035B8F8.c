/*
 * XREFs of sub_18035B8F8 @ 0x18035B8F8
 * Callers:
 *     sub_180359870 @ 0x180359870 (sub_180359870.c)
 *     sub_18035A610 @ 0x18035A610 (sub_18035A610.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053AED0 @ 0x18053AED0 (sub_18053AED0.c)
 */

__int64 __fastcall sub_18035B8F8(__int64 a1)
{
  __int64 *v1; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64)
    || (v3 = STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 48), &stru_18061F048, v1), v3 >= 0) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v1 + 56LL))(*v1, a1 + 72);
    v3 = sub_1800030AC(*v1, 0LL, (__int64)&stru_18061F1E8, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
             v6,
             64LL,
             &stru_18061F1D8,
             &v5);
      if ( v3 >= 0 )
      {
        sub_18053AED0(v5, &unk_180677FC8, a1 + 100);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
