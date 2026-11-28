/*
 * XREFs of sub_180411540 @ 0x180411540
 * Callers:
 *     sub_18040E6F0 @ 0x18040E6F0 (sub_18040E6F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18012EB80 @ 0x18012EB80 (sub_18012EB80.c)
 *     sub_18012EC34 @ 0x18012EC34 (sub_18012EC34.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18040A764 @ 0x18040A764 (sub_18040A764.c)
 *     sub_180410A58 @ 0x180410A58 (sub_180410A58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180411540(__int64 a1, __int64 a2)
{
  void *v4; // rbx
  int v5; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+8h]

  if ( *(_QWORD *)(a2 + 8) == 16992LL && ((*(_DWORD *)(a2 + 16) + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *(_QWORD *)(a1 + 416) )
    {
      ppv[0] = *(LPVOID *)(a1 + 416);
      sub_18040A764((__int64 *)ppv);
      sub_180098770(ppv, (char *)(a2 + 136), 0xFFFFFFFFFFFFFFFFuLL);
      v4 = ppv[0];
      if ( ppv[0] )
      {
        ppv[0] = *(LPVOID *)a2;
        ppv[1] = v4;
        v5 = sub_18012EB80(retaddr, ppv);
        sub_18012EC34((__int64)ppv);
        if ( v5 < 0 )
          sub_180121B74(retaddr, 1929, (int)"shell\\shell32\\confirmationui.cpp", v5);
      }
      else
      {
        sub_180410A58(retaddr, 1914, (int)"shell\\shell32\\confirmationui.cpp");
      }
    }
    else
    {
      ppv[0] = 0LL;
      if ( CoCreateInstance(&stru_180625C80, 0LL, 0x17u, &stru_180623D18, ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
          ppv[0],
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      EndDialog(*(HWND *)(a1 + 16), 7LL);
      sub_1800056F0((__int64 *)ppv);
    }
  }
  return 0LL;
}
