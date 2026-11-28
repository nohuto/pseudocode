/*
 * XREFs of sub_1804DEF1C @ 0x1804DEF1C
 * Callers:
 *     sub_1804DBD70 @ 0x1804DBD70 (sub_1804DBD70.c)
 * Callees:
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804DEF1C(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rbx
  char *v8; // rax
  WCHAR v9; // r8
  WCHAR *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)(a1 + 48), a2);
  v3 = 260LL;
  v4 = pszPathOut;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  if ( v3 )
    v5 = 260 - v3;
  else
    v5 = 0LL;
  if ( v3 )
  {
    v6 = &pszPathOut[v5];
    v7 = 260 - v5;
    if ( 260 != v5 )
    {
      v3 = 2147483646LL;
      v8 = (char *)((char *)L".lnk" - (char *)v6);
      do
      {
        if ( !v3 )
          break;
        v9 = *(WCHAR *)((char *)v6 + (_QWORD)v8);
        if ( !v9 )
          break;
        *v6 = v9;
        --v3;
        ++v6;
        --v7;
      }
      while ( v7 );
    }
    v10 = v6 - 1;
    if ( v7 )
      v10 = v6;
    *v10 = 0;
  }
  sub_1800EF5DC(pszPathOut, v3, 0LL, 0);
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40))(
         *(_QWORD *)(a1 + 40),
         &stru_18061E778,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v12 + 48LL))(v12, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
