/*
 * XREFs of sub_1800C04B0 @ 0x1800C04B0
 * Callers:
 *     sub_1800C0440 @ 0x1800C0440 (sub_1800C0440.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180078F10 @ 0x180078F10 (sub_180078F10.c)
 *     sub_1800799D8 @ 0x1800799D8 (sub_1800799D8.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801313AC @ 0x1801313AC (sub_1801313AC.c)
 *     sub_18013219C @ 0x18013219C (sub_18013219C.c)
 *     sub_180133ECC @ 0x180133ECC (sub_180133ECC.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_828 @ 0x180255A30 (SHELL32_828.c)
 *     SHELL32_829 @ 0x180255F40 (SHELL32_829.c)
 *     sub_180452444 @ 0x180452444 (sub_180452444.c)
 *     sub_180452B8C @ 0x180452B8C (sub_180452B8C.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 *     sub_180454608 @ 0x180454608 (sub_180454608.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C04B0(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  __int64 v10; // r14
  int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ecx
  HWND v17; // rbx
  DWORD MessagePos; // eax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(HWND, _QWORD, __int64, __int64); // rax
  char v22; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+61h] [rbp-9Fh] BYREF
  char v24; // [rsp+62h] [rbp-9Eh] BYREF
  char v25; // [rsp+63h] [rbp-9Dh] BYREF
  int v26; // [rsp+64h] [rbp-9Ch] BYREF
  int v27; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+6Ch] [rbp-94h] BYREF
  int v29; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+78h] [rbp-88h] BYREF
  int v31; // [rsp+7Ch] [rbp-84h]
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp-78h] BYREF
  int v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+94h] [rbp-6Ch]
  _BYTE v36[528]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v9 = 0;
  v10 = 0LL;
  if ( a3 <= 0x2C )
  {
    if ( a3 != 44 )
    {
      switch ( a3 )
      {
        case 5u:
          v10 = (__int64)sub_180069978((__int64)a2, a3, a4, a5);
          v11 = sub_1800799D8(a1);
          if ( v11 < 0 )
            sub_180121B74(retaddr, 1066LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v11);
          break;
        case 0xAu:
          *(_DWORD *)(a1 + 888) &= ~2u;
          v12 = 0;
          if ( !a4 )
            v12 = 2;
          *(_DWORD *)(a1 + 888) |= v12;
          goto LABEL_62;
        case 0x15u:
          dword_180700B30 = -1;
          dword_180700B34 = -1;
          sub_1800C01AC(a1);
          goto LABEL_62;
        case 0x1Au:
          sub_180069E90(a1, a4, (const WCHAR *)a5);
          goto LABEL_62;
        case 0x21u:
          if ( (_WORD)a5 != 1 )
            goto LABEL_62;
          GetCursorPos(&Point);
          ScreenToClient(*(HWND *)(a1 + 872), &Point);
          SendMessageW(*(HWND *)(a1 + 872), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( v35 != -1 && (v34 & 0xE) != 0 || v34 == 0x10000000 )
            v10 = 3LL;
          else
            v10 = 1LL;
          break;
        case 0x2Bu:
          if ( *(_DWORD *)a5 != 1 || !*(_DWORD *)(a1 + 892) )
            goto LABEL_62;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**(_QWORD **)(a1 + 1048) + 208LL))(
                 *(_QWORD *)(a1 + 1048),
                 0LL,
                 (unsigned int)(*(_DWORD *)(a5 + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(_QWORD, tagPOINT *, _BYTE *, __int64))(**(_QWORD **)(a1 + 1048) + 136LL))(
                 *(_QWORD *)(a1 + 1048),
                 &Point,
                 v36,
                 260LL) >= 0 )
          {
            v13 = sub_180452B8C(a1, &Point);
            SHELL32_828(a5, v36, v13, 0LL, 0);
          }
          break;
        default:
          goto LABEL_62;
      }
      return v10;
    }
    if ( *(_DWORD *)a5 == 1 && *(_DWORD *)(a1 + 892) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**(_QWORD **)(a1 + 1048) + 208LL))(
             *(_QWORD *)(a1 + 1048),
             0LL,
             (unsigned int)(*(_DWORD *)(a5 + 8) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(_QWORD, tagPOINT *, _BYTE *, __int64))(**(_QWORD **)(a1 + 1048) + 136LL))(
             *(_QWORD *)(a1 + 1048),
             &Point,
             v36,
             260LL) >= 0 )
      {
        return SHELL32_829(a5, v36, 1LL);
      }
      return v10;
    }
    goto LABEL_62;
  }
  if ( a3 > 0x4A9 )
  {
    if ( a3 == 1194 )
    {
      sub_180453DFC();
      return v10;
    }
    if ( a3 == 1204 )
    {
      sub_180078F10(a1 + 128);
      return v10;
    }
    goto LABEL_62;
  }
  if ( a3 == 1193 )
  {
    sub_180453CD4();
    RedrawWindow(*(HWND *)(a1 + 872), 0LL, 0LL, 0x105u);
    return v10;
  }
  if ( a3 == 78 )
  {
    if ( (*(_DWORD *)(a1 + 888) & 0x100) != 0
      && (*(_QWORD *)(a5 + 8) != 1LL || (unsigned int)(*(_DWORD *)(a5 + 16) + 104) > 1) )
    {
      goto LABEL_62;
    }
    if ( *(_QWORD *)(a5 + 8) == 1LL )
    {
      v9 = 1;
      v19 = sub_1800C0B1C(a1, a5);
    }
    else
    {
      if ( GetParent(*(HWND *)a5) != *(HWND *)(a1 + 872) )
        goto LABEL_57;
      v9 = 1;
      v19 = sub_180454344(a1, a5);
    }
    v10 = v19;
LABEL_57:
    if ( v9 )
      return v10;
    goto LABEL_62;
  }
  if ( a3 != 123 )
  {
    if ( a3 == 275 )
    {
      if ( a4 == 4 )
      {
        KillTimer(a2, 4uLL);
        sub_180454608(a1);
        return v10;
      }
      if ( (*(_DWORD *)(a1 + 888) & 0x100) == 0 && a4 == 1 )
      {
        KillTimer(a2, 1uLL);
        sub_1800BF8DC(a1, 0);
        sub_1800BF760(a1 + 136, 0);
        *(_BYTE *)(a1 + 793) = 0;
        return v10;
      }
      if ( a4 == 13 )
      {
        if ( (unsigned __int8)sub_1801352F4(&unk_180703B78) )
        {
          if ( !(unsigned __int8)sub_1801313AC() && (unsigned __int8)sub_18013219C(&unk_180703B78) == 1 )
          {
            KillTimer(a2, 0xDuLL);
            if ( *(_BYTE *)(a1 + 1093) )
            {
              v32 = 0LL;
              if ( (int)sub_1800C2658(a1, &v32, v14, v15) >= 0 )
              {
                v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, 0LL);
                v26 = 0;
                v16 = *(_DWORD *)(a1 + 1032);
                v27 = v16 & 0x8000000;
                v22 = 1;
                v28 = v16;
                v23 = 0;
                v29 = 1;
                v24 = 1;
                v25 = 0;
                sub_180133ECC(
                  (unsigned int)&v25,
                  (unsigned int)&v24,
                  (unsigned int)&v30,
                  (unsigned int)&v29,
                  (__int64)&v23,
                  a1 + 1092,
                  a1 + 1093,
                  (__int64)&v28,
                  (__int64)&v22,
                  (__int64)&v27,
                  (__int64)&v26);
              }
              sub_1800056F0(&v32);
            }
          }
        }
      }
    }
    goto LABEL_62;
  }
  v17 = (HWND)SendMessageW(*(HWND *)(a1 + 872), 0x101Fu, 0LL, 0LL);
  if ( GetFocus() != v17 )
  {
LABEL_62:
    v20 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_180700CA8;
    if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
      v20 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_180700CA8;
    }
    if ( v20 )
      return v20(a2, a3, a4, a5);
    else
      return 0LL;
  }
  v30 = (__int16)a5;
  v31 = SWORD1(a5);
  if ( a5 == -1 )
  {
    MessagePos = GetMessagePos();
    v30 = (__int16)MessagePos;
    v31 = SHIWORD(MessagePos);
  }
  sub_180452444(a1, &v30);
  return v10;
}
