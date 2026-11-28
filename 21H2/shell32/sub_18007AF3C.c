/*
 * XREFs of sub_18007AF3C @ 0x18007AF3C
 * Callers:
 *     sub_180076A68 @ 0x180076A68 (sub_180076A68.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180078E94 @ 0x180078E94 (sub_180078E94.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 *     sub_18007B038 @ 0x18007B038 (sub_18007B038.c)
 *     sub_18007B3E8 @ 0x18007B3E8 (sub_18007B3E8.c)
 *     sub_1800BFB54 @ 0x1800BFB54 (sub_1800BFB54.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007AF3C(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  HWND Focus; // r14
  HWND v9; // rax
  __int64 result; // rax
  BOOL v11; // r15d
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = GetFocus();
  result = SHIsChildOrSelf(*(_QWORD *)(a1 + 872), v9);
  v11 = result == 0;
  if ( a2 != a3 )
  {
    sub_18007B3E8(a1, a2, a3);
    result = sub_180078E94(a1, a3);
  }
  if ( *(_DWORD *)(a1 + 904) == a4 )
  {
    if ( a2 == a3 )
      return result;
    result = sub_1800796FC(a1);
  }
  else
  {
    sub_18007AE58(a1, a4);
    result = sub_1800BFB54(a1);
  }
  if ( a2 != a3 )
  {
    sub_18007B038(a1, a2, a3);
    sub_1800C01AC(a1);
    if ( v11 )
    {
      v14 = 0LL;
      if ( (int)sub_1800C2658(a1, &v14, v12, v13) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 128LL))(v14);
      SetFocus(*(HWND *)(a1 + 872));
      sub_1800056F0(&v14);
    }
    else
    {
      SetFocus(Focus);
    }
    return sub_1800BFB54(a1);
  }
  return result;
}
