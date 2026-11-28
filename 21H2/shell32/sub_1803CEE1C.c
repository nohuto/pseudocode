/*
 * XREFs of sub_1803CEE1C @ 0x1803CEE1C
 * Callers:
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_1803CF0B0 @ 0x1803CF0B0 (sub_1803CF0B0.c)
 * Callees:
 *     sub_18002E360 @ 0x18002E360 (sub_18002E360.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B128C @ 0x1800B128C (sub_1800B128C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_GenerateAppID_0 @ 0x18028C12C (SHELL32_GenerateAppID_0.c)
 *     sub_1803CEFE8 @ 0x1803CEFE8 (sub_1803CEFE8.c)
 */

__int64 __fastcall sub_1803CEE1C(__int64 a1, __int64 a2, const WCHAR *a3, __int64 *a4, _QWORD *a5, char **a6)
{
  int AppID_0; // ebx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  AppID_0 = -2147467259;
  if ( (unsigned int)sub_18002E360(a1, a3) )
  {
    AppID_0 = sub_180092E30(v18, 260LL, (__int64)a3);
    if ( AppID_0 >= 0 )
    {
      if ( a6 )
        sub_1800B128C(v18, v18, 0x104u);
      AppID_0 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64 *, _QWORD *))(*(_QWORD *)a2 + 72LL))(
                  a2,
                  v18,
                  v17,
                  a5);
      if ( AppID_0 >= 0 )
      {
        if ( a4 )
        {
          *a4 = v17[0];
          v17[0] = 0LL;
        }
        v11 = v17;
        goto LABEL_24;
      }
      AppID_0 = sub_1803CEFE8(v10, v18, v17);
      if ( AppID_0 >= 0 )
      {
        AppID_0 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, v17[0]);
        if ( AppID_0 >= 0 && a4 )
        {
          *a4 = v17[0];
          v17[0] = 0LL;
        }
        sub_180034C18(v17);
        if ( AppID_0 >= 0 )
        {
          if ( !a5 )
            goto LABEL_25;
          AppID_0 = SHELL32_GenerateAppID_0((__int64)v18, 0LL, 0LL, a5);
          if ( AppID_0 >= 0 )
          {
LABEL_26:
            if ( a6 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v18[v14] );
              return (unsigned int)sub_180086AE0(v13, v12, v18, v14, v16, a6);
            }
            return (unsigned int)AppID_0;
          }
          if ( !a4 )
          {
LABEL_25:
            if ( AppID_0 < 0 )
              return (unsigned int)AppID_0;
            goto LABEL_26;
          }
          v11 = a4;
LABEL_24:
          sub_180034C18(v11);
          goto LABEL_25;
        }
      }
    }
  }
  return (unsigned int)AppID_0;
}
