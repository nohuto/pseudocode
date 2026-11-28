/*
 * XREFs of sub_1804899B0 @ 0x1804899B0
 * Callers:
 *     sub_18048AA20 @ 0x18048AA20 (sub_18048AA20.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180412618 @ 0x180412618 (sub_180412618.c)
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804899B0(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x42u, (__int64)&unk_18066E498, a1[1]);
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, qword_180705A10) )
    {
      v9 = 0LL;
      v6 = (__int64 *)(*((_QWORD *)a1 + 12) + 8LL);
      v10 = 0LL;
      if ( *v6 )
      {
        if ( (int)sub_180055CD8(v6, &riid, (LPVOID *)&v10, 1) >= 0 )
        {
          v7 = (__int64 *)(*((_QWORD *)a1 + 13) + 8LL);
          v9 = 0LL;
          if ( *v7 )
          {
            if ( (int)sub_180055CD8(v7, &riid, (LPVOID *)&v9, 1) >= 0 )
            {
              sub_18048CA24(v4, *a1, a1[1], (_DWORD)a1 + 8, v10, v9);
              sub_18048CFD8(v4, *a1, a1[1], 1, a1[22]);
              sub_18048CFD8(v4, *a1, a1[1], 2, a1[23]);
            }
          }
        }
      }
      sub_180006170(&v9);
      sub_180006170(&v10);
    }
  }
  sub_180412618((__int64)(a1 + 2));
  return sub_180412618((__int64)(a1 + 12));
}
