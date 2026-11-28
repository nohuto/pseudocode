/*
 * XREFs of sub_1803C4E50 @ 0x1803C4E50
 * Callers:
 *     sub_1803C2600 @ 0x1803C2600 (sub_1803C2600.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C1E00 @ 0x1803C1E00 (sub_1803C1E00.c)
 *     sub_1803C3254 @ 0x1803C3254 (sub_1803C3254.c)
 *     sub_1803C4CE4 @ 0x1803C4CE4 (sub_1803C4CE4.c)
 */

__int64 __fastcall sub_1803C4E50(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 0LL, &unk_180661B40, &v8) >= 0 )
  {
    if ( !(unsigned int)sub_1803C3254(v8, a1, a2) )
    {
      v5 = sub_1803C1E00(v6, a2, (void **)&v9);
      if ( v5 >= 0 )
      {
        v5 = sub_1803C4CE4(v8, a1, v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
