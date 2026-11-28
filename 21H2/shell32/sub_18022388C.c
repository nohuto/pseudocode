/*
 * XREFs of sub_18022388C @ 0x18022388C
 * Callers:
 *     sub_18021DFE4 @ 0x18021DFE4 (sub_18021DFE4.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_18020EB64 @ 0x18020EB64 (sub_18020EB64.c)
 */

__int64 __fastcall sub_18022388C(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 800) & 0x2000) != 0 )
  {
    sub_180035558((__int64 *)(a1 + 1048));
    sub_180035558((__int64 *)(a1 + 1056));
  }
  v3 = sub_18008AB84(a1, 1, &v7);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
      return 0;
  }
  else
  {
    if ( (int)sub_18020E100(v7, (__int64)&v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          if ( (int)sub_1800030AC(v7, v5, (__int64)&stru_18061F1E8, &v8) < 0 )
          {
            v2 = 1;
          }
          else
          {
            v2 = sub_18020EB64(v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
