/*
 * XREFs of sub_1802CF61C @ 0x1802CF61C
 * Callers:
 *     sub_1802CEDF0 @ 0x1802CEDF0 (sub_1802CEDF0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802CF61C(__int64 a1, int a2)
{
  __int64 v2; // rcx
  _BYTE *v3; // rbx
  __int64 v4; // rdi
  HMENU PopupMenu; // rsi
  __int64 v6; // rax
  LPVOID v7; // [rsp+40h] [rbp-29h] BYREF
  __int128 v8; // [rsp+48h] [rbp-21h] BYREF
  __int128 v9; // [rsp+58h] [rbp-11h]
  __int128 v10; // [rsp+68h] [rbp-1h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  _BYTE v12[40]; // [rsp+80h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = sub_180040E20(v2, a2);
    if ( v4 )
    {
      if ( (int)sub_180098EA4((IID *)v4, 0LL, 0x401u, 1, 2u, (IID *)&stru_18061F440, &v7) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v11 = 0LL;
          v8 = 0LL;
          v9 = 0LL;
          v10 = 0LL;
          (*(void (__fastcall **)(LPVOID, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v7 + 24LL))(
            v7,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
          *(_QWORD *)&v9 = *(unsigned __int16 *)(v4 + 16);
          v6 = *(_QWORD *)(v4 + 20);
          LODWORD(v8) = 56;
          if ( !v6 )
            v6 = *(_QWORD *)(v4 + 28);
          if ( v6 )
          {
            SHStringFromGUIDA(v4 + 20, v12, 39LL);
            v3 = v12;
          }
          *((_QWORD *)&v9 + 1) = v3;
          DWORD2(v10) = 1;
          (*(void (__fastcall **)(LPVOID, __int128 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
          DestroyMenu(PopupMenu);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
}
