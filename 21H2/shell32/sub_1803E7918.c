/*
 * XREFs of sub_1803E7918 @ 0x1803E7918
 * Callers:
 *     sub_1803E6F00 @ 0x1803E6F00 (sub_1803E6F00.c)
 *     sub_1803E7C40 @ 0x1803E7C40 (sub_1803E7C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E7918(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         &unk_180657AC8,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v10)(v10, &unk_18061F258, &v9);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a3, a4, a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
