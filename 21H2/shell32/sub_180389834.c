/*
 * XREFs of sub_180389834 @ 0x180389834
 * Callers:
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 *     sub_18038B340 @ 0x18038B340 (sub_18038B340.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038B404 @ 0x18038B404 (sub_18038B404.c)
 *     sub_18038C594 @ 0x18038C594 (sub_18038C594.c)
 *     sub_1803B31C4 @ 0x1803B31C4 (sub_1803B31C4.c)
 */

__int64 __fastcall sub_180389834(__int64 a1, const WCHAR *a2, int a3, int a4, __int64 a5, int a6, _QWORD *a7)
{
  void *v7; // rdi
  int v9; // ebx
  int v11; // ebx
  __int64 v12; // r9
  void *v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0LL;
  v9 = (int)a2;
  v14 = 0LL;
  *a7 = 0LL;
  if ( a2 && !StrCmpICW(L"$CurrentUser$", a2) )
  {
    v11 = sub_1803B31C4(&v14);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v7 = v14;
    v9 = (int)v14;
  }
  v11 = sub_18038B404(a1, v9, a3, a4, a5, a6, (__int64)&v15);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    LODWORD(v14) = 0;
    v11 = sub_18038C594(&v14, v15, a7, v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CoTaskMemFree(v7);
  return (unsigned int)v11;
}
