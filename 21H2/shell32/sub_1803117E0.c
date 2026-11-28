/*
 * XREFs of sub_1803117E0 @ 0x1803117E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803117E0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  void *v5; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(void **)(a1 + 48);
  if ( v5 )
    CloseThemeData(v5);
  *(_QWORD *)(a1 + 48) = OpenThemeData(0LL, L"PROGRESS");
  if ( a3 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v7 = (**a2)(a2, &stru_180620708, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a1 + 12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
