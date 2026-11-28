/*
 * XREFs of sub_18044A3EC @ 0x18044A3EC
 * Callers:
 *     sub_180449C54 @ 0x180449C54 (sub_180449C54.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044A3EC(unsigned int *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  _BYTE v5[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v6; // [rsp+22h] [rbp-56h]
  _OWORD v7[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+54h] [rbp-24h]

  v2 = -2147467259;
  if ( api_ms_win_shcore_path_l1_1_0_172(v5, *a1) )
  {
    v9 = 95;
    v7[0] = xmmword_18066C838;
    v6 = 0;
    v8 = 0x65007600690072LL;
    v7[1] = xmmword_18066C848;
    v10 = 0LL;
    v2 = sub_1800AF960(v7, 26LL, (__int64)v5);
    if ( v2 >= 0 )
    {
      v2 = sub_1800DA468(v3, (const WCHAR *)v7, (_QWORD *)a1 + 4);
      if ( v2 >= 0 )
      {
        if ( WaitForSingleObject(*((HANDLE *)a1 + 4), 0) )
        {
          v2 = -2147467259;
          CloseHandle(*((HANDLE *)a1 + 4));
          *((_QWORD *)a1 + 4) = 0LL;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
