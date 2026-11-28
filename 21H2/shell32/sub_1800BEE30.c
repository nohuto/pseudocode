/*
 * XREFs of sub_1800BEE30 @ 0x1800BEE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180057560 @ 0x180057560 (sub_180057560.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180087AF8 @ 0x180087AF8 (sub_180087AF8.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 *     sub_18044D6A0 @ 0x18044D6A0 (sub_18044D6A0.c)
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 *     sub_1804531FC @ 0x1804531FC (sub_1804531FC.c)
 *     sub_1804536C4 @ 0x1804536C4 (sub_1804536C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BEE30(
        HWND a1,
        unsigned int a2,
        WPARAM a3,
        _DWORD *a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  LPARAM v6; // rbx
  int v8; // r14d
  __int64 v9; // rdi
  int v10; // r15d
  HWND Focus; // rax
  HWND v12; // rsi
  __int64 *ppv; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  IUnknown **v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  HWND Ancestor; // rax
  unsigned int v21; // esi
  char *v22; // r15
  signed int v23; // edi
  _DWORD *v24; // rcx
  int v25; // edx
  int v26; // r8d
  __int64 v27; // rdx
  _QWORD *v28; // rbx
  UINT v29; // eax
  unsigned int v30; // ebx
  HWND v31; // rsi
  HWND v32; // rbx
  char *v33; // rbx
  void *v34; // rcx
  HWND v36; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h]
  _QWORD v40[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v41; // [rsp+78h] [rbp-88h]
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  void *ppvOut; // [rsp+98h] [rbp-68h] BYREF
  HWND pv; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v46; // [rsp+A8h] [rbp-58h]
  WPARAM v47; // [rsp+B0h] [rbp-50h]
  LPARAM v48; // [rsp+B8h] [rbp-48h]
  __int128 v49; // [rsp+C0h] [rbp-40h]
  unsigned int v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  VARIANT pvar; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+368h] [rbp+268h]

  v6 = (LPARAM)a4;
  v36 = a1;
  v50 = a2;
  v8 = 0;
  v9 = 0LL;
  lpMem = (LPVOID)a6;
  if ( !a6 )
    return v9;
  v10 = 1;
  _InterlockedIncrement(a6 + 36);
  if ( v50 - 72 <= 0xB9 || v50 - 16 <= 0x2C )
    goto LABEL_66;
  if ( v50 <= 0x204 )
  {
    switch ( v50 )
    {
      case 0x204u:
        Ancestor = GetAncestor(a1, 1u);
        SendMessageW(Ancestor, 0x204u, a3, v6);
        v12 = v36;
        goto LABEL_67;
      case 0xFu:
        v10 = 0;
        if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
          a1 = v36;
        }
        if ( qword_180700CA8 )
          v9 = qword_180700CA8(a1, 15LL, a3, v6);
        v16 = (IUnknown **)lpMem;
        v17 = *((_DWORD *)lpMem + 222);
        if ( (v17 & 0x1000) != 0 )
        {
          *((_DWORD *)lpMem + 222) = v17 & 0xFFFFEFFF;
          sub_1800BE038(v16[1], (__int64)L"ViewPaintDone", 1u, 1u);
          v51 = 0LL;
          if ( (int)sub_1800C2658(v16, &v51, v18, v19) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 136LL))(v51);
          sub_1800056F0(&v51);
        }
        goto LABEL_36;
      case 0x3Du:
        ppv = (__int64 *)((char *)lpMem + 1128);
        if ( !*((_QWORD *)lpMem + 141) && (*((_BYTE *)lpMem + 1032) & 0x20) == 0 )
        {
          if ( LoadStringW(hInstance, 0x195Fu, Buffer, 260) >= 0
            && CoCreateInstance(&stru_180628178, 0LL, 0x15u, &stru_18062AC80, (LPVOID *)ppv) >= 0 )
          {
            v14 = (_QWORD *)*ppv;
            v15 = *(_QWORD *)*ppv;
            v42 = xmmword_180634988;
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, __int128 *, WCHAR *))(v15 + 56))(
                   v14,
                   *((_QWORD *)lpMem + 109),
                   4294967292LL,
                   0LL,
                   &v42,
                   Buffer) < 0 )
            {
              sub_180035558(ppv);
              v12 = v36;
              goto LABEL_67;
            }
          }
          goto LABEL_36;
        }
        break;
      case 0x47u:
        if ( (unsigned __int8)sub_1800BF9EC(lpMem) )
        {
          sub_180057560((__int64)lpMem + 136, 0);
          v12 = v36;
          goto LABEL_67;
        }
        goto LABEL_36;
      case 0x102u:
        if ( a3 == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          sub_1804531FC(lpMem, Focus);
          v12 = v36;
          goto LABEL_67;
        }
        if ( (unsigned int)SHCORE_123(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"TypeAhead",
                             0LL)
          && IUnknown_QueryService(*((IUnknown **)lpMem + 1), &stru_18061E388, &stru_18061E398, &ppvOut) >= 0 )
        {
          v12 = v36;
          pv = v36;
          v46 = v50;
          v47 = a3;
          v48 = v6;
          v49 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            if ( (int)IUnknown_Exec(ppvOut, &qword_1806238A8, 12LL, 0LL, &pvar, 0LL) >= 0 )
              v10 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          goto LABEL_67;
        }
LABEL_36:
        v12 = v36;
        goto LABEL_67;
    }
LABEL_66:
    v12 = a1;
    goto LABEL_67;
  }
  if ( v50 == 738 )
  {
    sub_180057560((__int64)lpMem + 136, 1);
    v12 = v36;
    goto LABEL_67;
  }
  if ( v50 != 4140 && v50 != 4171 )
    goto LABEL_66;
  v21 = v50;
  v22 = (char *)lpMem;
  if ( v50 == 4140 )
  {
    v23 = a3;
    goto LABEL_45;
  }
  if ( (*a4 & 0x1020B) != 0 )
  {
    v23 = a4[1];
LABEL_45:
    if ( v23 != -1 )
    {
      v24 = (_DWORD *)*((_QWORD *)lpMem + 20);
      v25 = v24 ? *v24 : 0;
      v26 = *((_DWORD *)lpMem + 42);
      if ( !v24 || !*v24 || v26 > v23 || v23 > v25 + v26 - 1 )
      {
        v6 = (LPARAM)a4;
        if ( (int)sub_1800C2C04(lpMem, (unsigned int)v23, (char *)lpMem + 1096) >= 0 )
          *((_DWORD *)lpMem + 278) = v23;
      }
    }
  }
  if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
  if ( qword_180700CA8 )
  {
    v27 = v21;
    v12 = v36;
    v9 = qword_180700CA8(v36, v27, a3, v6);
  }
  else
  {
    v9 = 0LL;
    v12 = v36;
  }
  v28 = v22 + 1096;
  if ( v22 != (char *)-1096LL )
  {
    *((_DWORD *)v22 + 278) = -1;
    if ( *v28 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v28 + 104LL))(*v28, *((unsigned int *)v22 + 276));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v28 + 16LL))(*v28);
    }
    *(_OWORD *)v28 = 0LL;
  }
  v10 = 0;
LABEL_67:
  v29 = dword_180701B7C;
  if ( !dword_180701B7C )
  {
    v29 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180701B7C = v29;
  }
  if ( v50 == v29 && IsAppThemed() && (*((_BYTE *)lpMem + 1032) & 0x20) == 0 )
    goto LABEL_77;
  if ( v10 )
  {
    v30 = v50;
    if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
    if ( qword_180700CA8 )
    {
      v9 = qword_180700CA8(v12, v30, a3, a4);
      goto LABEL_78;
    }
LABEL_77:
    v9 = 0LL;
  }
LABEL_78:
  if ( v50 == 135 && GetKeyState(17) >= 0 )
  {
    v31 = (HWND)SendMessageW(*((HWND *)lpMem + 109), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)sub_1804536C4(v31) )
    {
      v32 = GetFocus();
      LOBYTE(v8) = GetKeyState(16) >= 0;
      if ( v32 != v31 || v8 )
      {
        if ( v32 == *((HWND *)lpMem + 109) && v8 )
          v9 |= 2uLL;
      }
      else
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_97;
  }
  if ( v50 == 71 )
  {
    v33 = (char *)lpMem;
    if ( (unsigned __int8)sub_1800BF9EC(lpMem) )
      sub_1800BF760(v33 + 136, 0LL);
    goto LABEL_92;
  }
  if ( v50 == 738 )
  {
    sub_18044FB84(lpMem);
LABEL_92:
    if ( (unsigned __int8)sub_1800BF9EC(lpMem) )
    {
      v40[0] = retaddr;
      v40[1] = "shell\\shell32\\listviewhost.cpp";
      v40[2] = "ViewSubclassProc setredraw check";
      v41 = 1484;
      sub_180087AF8(dword_1807072C0, 1u, 0, 1LL);
      sub_180087AB0(&v38);
      if ( *((int *)lpMem + 267) > 0 )
      {
        sub_1802D83D0(
          retaddr,
          1490LL,
          "shell\\shell32\\listviewhost.cpp",
          2147549183LL,
          "Message %d left Redraw On",
          v50);
        sub_180202C24(2147549183LL, &v38, 3261926LL, v40);
      }
      if ( v38 )
        *(_DWORD *)(v38 + 16) = v39;
    }
  }
LABEL_97:
  v34 = lpMem;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 36, 0xFFFFFFFF) == 1 && v34 )
    sub_18044D6A0(v34);
  return v9;
}
