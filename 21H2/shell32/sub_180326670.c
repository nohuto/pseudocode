/*
 * XREFs of sub_180326670 @ 0x180326670
 * Callers:
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326DB0 @ 0x180326DB0 (sub_180326DB0.c)
 *     sub_180331238 @ 0x180331238 (sub_180331238.c)
 *     sub_180331370 @ 0x180331370 (sub_180331370.c)
 *     sub_180333D98 @ 0x180333D98 (sub_180333D98.c)
 *     sub_180333F7C @ 0x180333F7C (sub_180333F7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180326670(__int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = a1 - 48;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)sub_180326DB0(a1, a2, &stru_1806358E0, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        if ( !IsDesktopExplorerProcess() || (unsigned __int8)sub_180333D98(v7) && (unsigned __int8)sub_180333F7C(v7) )
        {
          sub_180331238(v7, 3LL);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v6 = sub_180331370(v7);
        }
      }
    }
    sub_1800056F0(&v11);
  }
  else
  {
    sub_180331238(v7, 67LL);
  }
  return (unsigned int)v6;
}
