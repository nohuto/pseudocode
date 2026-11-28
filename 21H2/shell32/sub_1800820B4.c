/*
 * XREFs of sub_1800820B4 @ 0x1800820B4
 * Callers:
 *     sub_180081EBC @ 0x180081EBC (sub_180081EBC.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800820B4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, HICON *a5)
{
  HICON *p_hIcon; // rdi
  unsigned int v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  p_hIcon = a5;
  hIcon = 0LL;
  if ( !a5 )
    p_hIcon = &hIcon;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( !v7 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v7;
}
