/*
 * XREFs of sub_180332A74 @ 0x180332A74
 * Callers:
 *     sub_18033BE98 @ 0x18033BE98 (sub_18033BE98.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032ED68 @ 0x18032ED68 (sub_18032ED68.c)
 *     sub_1803376B0 @ 0x1803376B0 (sub_1803376B0.c)
 *     sub_180337BC8 @ 0x180337BC8 (sub_180337BC8.c)
 *     sub_1803383BC @ 0x1803383BC (sub_1803383BC.c)
 *     sub_180338570 @ 0x180338570 (sub_180338570.c)
 *     sub_18033866C @ 0x18033866C (sub_18033866C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180332A74(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_180337BC8(a1, a3);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 72LL))(a3, &v9) >= 0 && !v9 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v8) >= 0 )
      {
        v5 = sub_180338570(a1, v8);
        if ( v5 >= 0 )
        {
          v5 = sub_18033866C(a1, v8);
          if ( v5 >= 0 )
            v5 = sub_1803383BC(a1, v8);
        }
      }
      sub_180006170(&v8);
    }
    if ( v5 >= 0 )
    {
      v5 = sub_18032ED68(a1, a3);
      if ( v5 >= 0 )
        return (unsigned int)sub_1803376B0(a1, v6, a3);
    }
  }
  return (unsigned int)v5;
}
