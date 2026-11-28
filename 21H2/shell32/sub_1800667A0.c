/*
 * XREFs of sub_1800667A0 @ 0x1800667A0
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_180453BE4 @ 0x180453BE4 (sub_180453BE4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800669BC @ 0x1800669BC (sub_1800669BC.c)
 *     sub_1800669F4 @ 0x1800669F4 (sub_1800669F4.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801313AC @ 0x1801313AC (sub_1801313AC.c)
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 *     sub_180133E5C @ 0x180133E5C (sub_180133E5C.c)
 *     sub_180135160 @ 0x180135160 (sub_180135160.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044DBC0 @ 0x18044DBC0 (sub_18044DBC0.c)
 *     sub_1804507B0 @ 0x1804507B0 (sub_1804507B0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800667A0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // ebx
  void (__fastcall *v13)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v14; // eax
  unsigned int v15; // r11d
  __int64 v16; // r10
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF

  v6 = a2;
  punk = 0LL;
  if ( (int)sub_1800C2C04(a1, a2, &punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 896);
      if ( (a4 & 2) != 0 )
      {
        sub_1804507B0(v10, punk);
        if ( (unsigned __int8)sub_1801352F4(&unk_180703B78)
          && !(unsigned __int8)sub_1801313AC()
          && (unsigned __int8)sub_18013219C(&unk_180703B78) == 1
          && (unsigned __int8)sub_180135160(a1, v6)
          && (*(_DWORD *)(a1 + 1032) & 0x8000000) != 0 )
        {
          *(_BYTE *)(a1 + 1093) = 1;
          sub_180133E5C();
        }
      }
      else
      {
        sub_18044DBC0(v10, punk);
        if ( (unsigned __int8)sub_1801352F4(&unk_180703B78)
          && !(unsigned __int8)sub_1801313AC()
          && (unsigned __int8)sub_18013219C(&unk_180703B78) == 1
          && (unsigned __int8)sub_180135160(a1, v6)
          && (*(_DWORD *)(a1 + 1032) & 0x8000000) != 0 )
        {
          *(_BYTE *)(a1 + 1093) = 0;
          sub_180133E5C();
          KillTimer(*(HWND *)(a1 + 864), 0xDuLL);
        }
      }
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 896);
      if ( (a4 & 1) != 0 )
      {
        v12 = sub_1800669F4(a1);
        IUnknown_Set((IUnknown **)(v11 + 32), punk);
        *(_DWORD *)(v11 + 40) = v12;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v11 + 32), 0LL);
        *(_DWORD *)(v11 + 40) = -1;
      }
    }
    v18 = 0LL;
    if ( (int)sub_1800C2658(a1, &v18, v8, v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 232LL))(v18);
      v13 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 56LL);
      sub_1800669BC(a1, a4);
      v14 = sub_1800669BC(a1, a3);
      v13(v16, v14, v15);
    }
    sub_1800056F0(&v18);
  }
  sub_1800056F0((__int64 *)&punk);
}
