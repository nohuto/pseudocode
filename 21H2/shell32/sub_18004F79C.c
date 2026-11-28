/*
 * XREFs of sub_18004F79C @ 0x18004F79C
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

void __fastcall sub_18004F79C(_QWORD *a1, __int64 a2)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  __int16 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]

  v4 = (HWND)a1[2];
  if ( v4 )
  {
    v5 = SendMessageW(v4, 0x418u, 0LL, 0LL);
    while ( (--v5 & 0x80000000) == 0 )
    {
      v6 = sub_180569B90(a1[2], v5);
      if ( v6 != -1
        && (*(int (__fastcall **)(_QWORD *, _QWORD, _QWORD, const IID *, __int64 *))(*a1 + 88LL))(
             a1,
             v6,
             0LL,
             &stru_18061C8B8,
             &v7) >= 0 )
      {
        v8 = 13;
        v9 = a2;
        (*(void (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v7 + 32LL))(v7, &stru_18061A678, 17LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(_QWORD *))(*a1 + 360LL))(a1);
  }
}
