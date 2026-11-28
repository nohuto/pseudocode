/*
 * XREFs of sub_18052A198 @ 0x18052A198
 * Callers:
 *     sub_180524A90 @ 0x180524A90 (sub_180524A90.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180529F0C @ 0x180529F0C (sub_180529F0C.c)
 *     sub_180529FC4 @ 0x180529FC4 (sub_180529FC4.c)
 */

__int64 __fastcall sub_18052A198(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  LPVOID *v10; // rax
  LPVOID *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-88h]
  LPVOID *v19; // [rsp+40h] [rbp-68h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AE00, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v19);
  v9 = -2147024882;
  v10 = (LPVOID *)sub_180114470(0x70uLL);
  v19 = v10;
  v11 = v10;
  if ( v10 )
  {
    v10[5] = (LPVOID)1;
    *((_DWORD *)v10 + 12) = 0;
    v10[7] = 0LL;
    *((_DWORD *)v10 + 16) = 0;
    *v10 = off_1805F2828;
    v10[1] = off_1805D9C20;
    v10[2] = off_1805D9CE8;
    v10[3] = off_1805D9CC8;
    v10[4] = off_1805D9C00;
    v10[9] = 0LL;
    v10[10] = 0LL;
    v10[11] = 0LL;
    v10[12] = 0LL;
    v10[13] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    CoTaskMemFree(v11[12]);
    v9 = sub_180529FC4(a4, (WCHAR **)v11 + 12);
    if ( v9 >= 0 )
    {
      StrTrimW((PWSTR)v11[12], Str);
      CoTaskMemFree(v11[13]);
      v14 = -1LL;
      do
        ++v14;
      while ( a5[v14] );
      v9 = sub_180086AE0(v13, v12, a5, v14, v16, (char **)v11 + 13);
      if ( v9 >= 0 )
      {
        CoTaskMemFree(v11[11]);
        CoTaskMemFree(v11[10]);
        CoTaskMemFree(v11[9]);
        v9 = sub_180529F0C(a1, a2, a3, (char **)v11 + 9, (char **)v11 + 10, (char **)v11 + 11);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(LPVOID *, __int64, __int64))*v11)(v11, a6, a7);
      }
    }
    (*((void (__fastcall **)(LPVOID *))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
