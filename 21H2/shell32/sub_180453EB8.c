/*
 * XREFs of sub_180453EB8 @ 0x180453EB8
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180134838 @ 0x180134838 (sub_180134838.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180453EB8(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch]
  _QWORD v11[3]; // [rsp+48h] [rbp-38h] BYREF
  __int16 v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v14 = 0LL;
  if ( (int)sub_1800C2C04(a1, *(_DWORD *)(a2 + 28), &v14) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 896);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    v13 = 0LL;
    if ( (int)sub_1800C2658(a1, &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 224LL))(v13);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 104LL))(
             v13,
             v14,
             *(_QWORD *)(a2 + 48),
             0LL) < 0 )
      {
        v4 = 0;
        LODWORD(v8) = *(_DWORD *)(a2 + 28);
        HIDWORD(v8) = *(_DWORD *)(a2 + 104);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 440LL))(
          *(_QWORD *)(a1 + 912),
          v8,
          *(_QWORD *)(a2 + 48),
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*(HWND *)(a1 + 864));
        if ( sub_1800BF9EC(a1) )
        {
          v8 = a1;
          v11[0] = retaddr;
          v11[1] = "shell\\shell32\\listviewhost.cpp";
          v11[2] = "EndLabelEdit";
          v12 = 2617;
          sub_180087AB0(&v9);
          v6 = sub_180134838((__int64)&v8);
          if ( v6 < 0 )
            sub_180202C24(v6, (__int64)&v9, 0x31C5E6u, (__int64)v11);
          if ( v9 )
            *(_DWORD *)(v9 + 16) = v10;
        }
      }
    }
    sub_1800056F0(&v13);
  }
  sub_1800056F0(&v14);
  return v4;
}
