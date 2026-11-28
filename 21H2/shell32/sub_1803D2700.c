/*
 * XREFs of sub_1803D2700 @ 0x1803D2700
 * Callers:
 *     sub_1803D22B4 @ 0x1803D22B4 (sub_1803D22B4.c)
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D262C @ 0x1803D262C (sub_1803D262C.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1803D2700(int (__fastcall ****a1)(__int64, void *, __int64 *))
{
  int v2; // ebx
  int (__fastcall ***v3)(__int64, void *, __int64 *); // rdi
  int (__fastcall *v4)(__int64, void *, __int64 *); // rbx
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, void *, __int64 *), int (__fastcall ****)(__int64, void *, __int64 *)))(**a1)[3])(
         *a1,
         a1 + 1);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, void *, __int64 *), int (__fastcall ****)(__int64, void *, __int64 *)))(**a1)[4])(
           *a1,
           a1 + 2);
    if ( v2 >= 0 )
    {
      if ( (unsigned int)sub_1803D262C(a1) == -1 )
      {
        v2 = -2147467259;
      }
      else
      {
        v7 = 0LL;
        v3 = *a1;
        v4 = ***a1;
        sub_18001757C(&v7);
        if ( v4((__int64)v3, &unk_180657330, &v7) < 0 )
        {
          v2 = sub_18000C634((PCWSTR)a1[1], 128, &stru_18061F1E8, &v6);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(void *, __int64 *, _QWORD *))(*(_QWORD *)v6 + 136LL))(
                   v6,
                   &qword_180618230,
                   a1 + 3);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        else
        {
          v2 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(__int64, void *, __int64 *)))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 a1 + 3);
        }
        sub_18001757C(&v7);
      }
    }
  }
  return v2 >= 0;
}
