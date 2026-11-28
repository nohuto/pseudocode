/*
 * XREFs of sub_1803C60C4 @ 0x1803C60C4
 * Callers:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     sub_1800AC558 @ 0x1800AC558 (sub_1800AC558.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C60C4(__int64 a1, WCHAR *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  int *v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rsi
  WCHAR String1[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v8 = *(int **)(a1 + 64);
    v9 = v8 ? *v8 : 0;
    if ( i >= v9 )
      break;
    v10 = sub_180049680(v8, i);
    v11 = v10;
    if ( v10
      && (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v10 + 160LL))(v10, String1, 260LL) >= 0
      && (SHELL32_850(a2, String1) & 2) != 0 )
    {
      v3 = v11;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return v3 == 0 ? 0x80004005 : 0;
}
