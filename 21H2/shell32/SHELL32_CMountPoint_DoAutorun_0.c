/*
 * XREFs of SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun @ 0x1802CBDF0 (SHELL32_CMountPoint_DoAutorun.c)
 *     sub_180460AE0 @ 0x180460AE0 (sub_180460AE0.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C21E0 @ 0x1802C21E0 (sub_1802C21E0.c)
 */

__int64 __fastcall SHELL32_CMountPoint_DoAutorun_0(const WCHAR *a1, int a2)
{
  __int64 result; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  volatile signed __int32 *v9; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+20h]

  result = sub_1800ABE14(a1, 1u, &v9);
  if ( (int)result >= 0 )
  {
    v5 = (volatile signed __int32 *)sub_1800B8AC0(0x68uLL);
    v10 = v5;
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 2) = 1;
      *(_QWORD *)v5 = &off_1805DAD40;
      *((_QWORD *)v5 + 7) = 0LL;
      *((_QWORD *)v5 + 11) = 0LL;
      *((_QWORD *)v5 + 12) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (int)sub_1802C0658((__int64)v6, v9, a1, a2) >= 0 )
      {
        if ( (a2 & 4) != 0 )
          sub_1802C13A0((__int64)v6, 83, 0LL);
        else
          sub_1802BF920((__int64)v6, v7, v8);
      }
      sub_1802C21E0(v6);
    }
    return sub_1800AB7BC((__int64)v9);
  }
  return result;
}
