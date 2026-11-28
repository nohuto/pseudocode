/*
 * XREFs of sub_180290BC8 @ 0x180290BC8
 * Callers:
 *     sub_1802938E0 @ 0x1802938E0 (sub_1802938E0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180291D7C @ 0x180291D7C (sub_180291D7C.c)
 *     sub_180291DC8 @ 0x180291DC8 (sub_180291DC8.c)
 */

__int64 __fastcall sub_180290BC8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r8
  __int64 v8; // rdi

  *a3 = 0LL;
  if ( !sub_1800981D0(a2, &iid) )
  {
    v6 = sub_180291D7C(a1, a2);
    if ( v6 < 0 )
    {
      v8 = a1 + 8;
      if ( sub_1800981D0(a2, &stru_18061E788) )
      {
        *v7 = v8;
        v6 = 0;
      }
      else
      {
        v6 = sub_180291DC8(v8 + 8, a2);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
