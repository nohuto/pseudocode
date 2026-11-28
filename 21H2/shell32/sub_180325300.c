/*
 * XREFs of sub_180325300 @ 0x180325300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180325F58 @ 0x180325F58 (sub_180325F58.c)
 *     sub_1803315F4 @ 0x1803315F4 (sub_1803315F4.c)
 *     sub_180332450 @ 0x180332450 (sub_180332450.c)
 *     sub_180333CFC @ 0x180333CFC (sub_180333CFC.c)
 *     sub_180334050 @ 0x180334050 (sub_180334050.c)
 *     sub_1804755DC @ 0x1804755DC (sub_1804755DC.c)
 */

char __fastcall sub_180325300(__int64 a1, int a2, __int64 a3)
{
  char v6; // bl
  char v7; // al
  char v9; // bl
  HWND HWND; // rax
  _QWORD *v11; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF

  v6 = sub_1804755DC();
  if ( v6 )
  {
    if ( (int)sub_180332450(a1 - 112) < 0 )
      v6 = 0;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v12);
      v7 = sub_180334050(a1 - 112, a3);
      if ( a2 == 1 )
      {
        if ( v12[0] )
          return 0;
        v9 = sub_180333CFC(a1 - 112, a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 112));
        if ( IsIconic(HWND) || v9 )
          return 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 <= 3 )
        {
          if ( v7 && v12[0] )
            return 0;
        }
        else if ( a2 != 4 || (unsigned int)sub_1803315F4(a1 - 112) > 5 )
        {
          return 0;
        }
      }
      v11 = *(_QWORD **)(a1 + 216);
      v6 = 1;
      if ( v11 && !*v11 )
        sub_180325F58();
    }
  }
  return v6;
}
