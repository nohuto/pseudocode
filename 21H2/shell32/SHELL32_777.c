/*
 * XREFs of SHELL32_777 @ 0x180006820
 * Callers:
 *     sub_180006798 @ 0x180006798 (sub_180006798.c)
 *     sub_18001EAF0 @ 0x18001EAF0 (sub_18001EAF0.c)
 * Callees:
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_777(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, unsigned int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (**a1)(a1, &stru_180620E40, &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0 )
      {
        if ( a3 )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
              break;
            if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   &xmmword_18061F9A8,
                   &v9) >= 0 )
            {
              if ( (int)sub_1800C6E10(v9, v6, a2 + 8 * v5) >= 0 )
                v5 = (unsigned int)(v5 + 1);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          while ( (unsigned int)v5 < a3 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
