/*
 * XREFs of sub_180452674 @ 0x180452674
 * Callers:
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180452674(__int64 a1, int **a2)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  __int64 v8; // r15
  HWND v9; // rcx
  __int64 v11[2]; // [rsp+20h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( *a2 )
    v5 = **a2;
  else
    v5 = 0;
  if ( v5 )
  {
    sub_1800BD4DC(v11, *(IUnknown **)(a1 + 8));
    phwnd = 0LL;
    ppvOut = 0LL;
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v5 )
        break;
      v8 = sub_180049680(*a2, v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
        if ( v4 >= 0 && ++v6 == 200 )
        {
          v6 = 0;
          v9 = phwnd;
          if ( !phwnd )
            v9 = *(HWND *)(a1 + 872);
          UpdateWindow(v9);
        }
      }
      ++v7;
    }
    while ( v4 >= 0 );
    sub_1800056F0((__int64 *)&ppvOut);
    sub_1800BCD90((__int64)v11);
  }
  return (unsigned int)v4;
}
