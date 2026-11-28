/*
 * XREFs of sub_180533DD0 @ 0x180533DD0
 * Callers:
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180533D34 @ 0x180533D34 (sub_180533D34.c)
 */

__int64 __fastcall sub_180533DD0(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rdx
  unsigned int i; // ebx
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h]

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a1 + 88LL))(
         a1,
         &v8) >= 0 )
  {
    if ( (int)sub_180533D34(v8, v2, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
      {
        for ( i = 0; (int)i < v6; ++i )
        {
          if ( v1 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, i, v9) >= 0 )
          {
            if ( v10 != 12 )
              goto LABEL_12;
            v4 = v9[0] - 0x476CBC2B1E3EE840LL;
            if ( v9[0] == 0x476CBC2B1E3EE840LL )
              v4 = v9[1] - 0x229B831ACD2A3782LL;
            if ( v4 )
LABEL_12:
              v1 = 1;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
  }
  return v1;
}
