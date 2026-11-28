/*
 * XREFs of sub_1800CB020 @ 0x1800CB020
 * Callers:
 *     sub_1802092F0 @ 0x1802092F0 (sub_1802092F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034CCC @ 0x180034CCC (sub_180034CCC.c)
 *     sub_1800683D8 @ 0x1800683D8 (sub_1800683D8.c)
 *     sub_180068E8C @ 0x180068E8C (sub_180068E8C.c)
 *     sub_18006B034 @ 0x18006B034 (sub_18006B034.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 *     sub_18007DBB0 @ 0x18007DBB0 (sub_18007DBB0.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_1800CDA78 @ 0x1800CDA78 (sub_1800CDA78.c)
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 *     sub_1800CF630 @ 0x1800CF630 (sub_1800CF630.c)
 *     sub_1800CFC88 @ 0x1800CFC88 (sub_1800CFC88.c)
 *     sub_1800D5798 @ 0x1800D5798 (sub_1800D5798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180217694 @ 0x180217694 (sub_180217694.c)
 *     sub_1802407F0 @ 0x1802407F0 (sub_1802407F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CB020(
        char *a1,
        __int64 a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        _QWORD *a8,
        int *a9,
        _QWORD *a10)
{
  char v10; // r12
  __int64 v14; // rcx
  HWND *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  HINSTANCE v19; // rdi
  HWND v20; // r15
  int v21; // r12d
  int v22; // esi
  int v23; // r14d
  int v24; // ebx
  LONG WindowLongW; // eax
  __int64 v26; // rcx
  int (__fastcall ***v27)(_QWORD, void *, __int64 *); // rcx
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // al
  char v34; // di
  char v35; // r8
  char v36; // dl
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned __int64 v40; // rbx
  __int64 v42; // rax
  unsigned int v43; // eax
  void (__fastcall *v44)(__int64, _QWORD, __int64); // r9
  __int64 v45; // r10
  int v46; // [rsp+60h] [rbp-59h]
  __int64 v48[2]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v49; // [rsp+88h] [rbp-31h] BYREF
  int *v50; // [rsp+90h] [rbp-29h] BYREF
  int v51; // [rsp+98h] [rbp-21h] BYREF
  void *v52; // [rsp+A0h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-11h] BYREF

  v10 = a4;
  LODWORD(v52) = a4;
  v50 = a9;
  *a10 = 0LL;
  *((_DWORD *)a1 + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)a1 + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)a1 + 105), (IUnknown *)a1);
  IUnknown_SetSite(*((IUnknown **)a1 + 163), (IUnknown *)a1);
  v51 = 0;
  v14 = *((_QWORD *)a1 + 105);
  if ( v14
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v51) >= 0
    && v51 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)a1 + 69) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v15 = (HWND *)(a1 + 624);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a1 + 69) + 24LL))(*((_QWORD *)a1 + 69), a1 + 624);
  v16 = *((_QWORD *)a1 + 105);
  if ( v16 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v16 + 24LL))(v16, 46LL, 0LL, *v15);
  v46 = 0;
  sub_1800BD4DC(v48, *((IUnknown **)a1 + 69));
  sub_180034C18((__int64 *)a1 + 161);
  IUnknown_QueryService(*((IUnknown **)a1 + 69), &stru_18061FC48, &stru_180621070, (void **)a1 + 161);
  sub_1800BE038((IUnknown *)a1, (__int64)L"CreateViewWindow", 0, 0);
  sub_18007DBB0(*((IUnknown **)a1 + 69), (_DWORD *)a1 + 281);
  (***((void (__fastcall ****)(_QWORD, void *, char *))a1 + 67))(*((_QWORD *)a1 + 67), &unk_180621080, a1 + 592);
  (***((void (__fastcall ****)(_QWORD, void *, char *))a1 + 67))(*((_QWORD *)a1 + 67), &unk_18061A220, a1 + 600);
  (**(void (__fastcall ***)(__int64, const IID *, char *))a2)(a2, &stru_180619840, a1 + 560);
  ppvOut = 0LL;
  *((_DWORD *)a1 + 355) = IUnknown_QueryService(*((IUnknown **)a1 + 18), &stru_180619850, &iid, &ppvOut) == 0;
  *((_DWORD *)a1 + 342) |= a5;
  sub_1800CB7B4(a1, 0LL, 0LL);
  v17 = *((_QWORD *)a1 + 105);
  if ( v17 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 163) + 72LL))(*((_QWORD *)a1 + 163), a5, a6);
  *((_DWORD *)a1 + 200) &= ~0x10000000u;
  *((_DWORD *)a1 + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v10 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_11;
    v42 = *a8 - 0x4CAA4B226C6720F7LL;
    if ( *a8 == 0x4CAA4B226C6720F7LL )
      v42 = a8[1] + 0x65A50749D4AF297ELL;
    if ( v42 )
    {
      if ( (int)sub_1802407F0(a8, &v49) >= 0 )
      {
        v18 = v49;
        goto LABEL_61;
      }
    }
    else
    {
LABEL_11:
      v18 = a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
LABEL_61:
        v43 = sub_180079A08(v18);
        v44(v45, v43, 0xFFFFFFFFLL);
      }
    }
  }
  sub_18006B034((__int64)a1, a3);
  sub_1800D5798(0LL);
  *((_DWORD *)a1 + 340) = *((_QWORD *)a1 + 68) != 0LL;
  sub_1800683D8();
  v19 = hInstance;
  v20 = *v15;
  v21 = a9[1];
  v22 = a9[3] - v21;
  v23 = *a9;
  v24 = v50[2] - *a9;
  WindowLongW = GetWindowLongW(v20, -20);
  if ( sub_180076EC0(
         WindowLongW & 0x400000,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         v23,
         v21,
         v24,
         v22,
         v20,
         0LL,
         v19,
         a1) )
  {
    *a10 = *((_QWORD *)a1 + 79);
    v26 = *((_QWORD *)a1 + 105);
    if ( v26 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
        v26,
        15LL,
        *((_QWORD *)a1 + 79),
        0LL);
    v27 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)a1 + 69);
    if ( v27 && (**v27)(v27, &unk_180619820, &v49) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 24LL))(v49, *((_QWORD *)a1 + 79));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v28 = *((_QWORD *)a1 + 105);
    v29 = -2147467263;
    if ( v28 )
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v28 + 24LL))(
              v28,
              94LL,
              0LL,
              a1 + 416);
    else
      v30 = -2147467263;
    *((_DWORD *)a1 + 109) = v30 >= 0;
    sub_1800CB7B4(a1, 0LL, 1LL);
    *((_DWORD *)a1 + 258) = 1;
    *((_DWORD *)a1 + 200) |= 0x4000u;
    if ( (***((int (__fastcall ****)(_QWORD, const IID *, int **))a1 + 69))(*((_QWORD *)a1 + 69), &stru_180623988, &v50) >= 0 )
    {
      (*(void (__fastcall **)(int *, char *))(*(_QWORD *)v50 + 88LL))(v50, a1);
      (*(void (__fastcall **)(int *))(*(_QWORD *)v50 + 16LL))(v50);
    }
    if ( (int)sub_1800CFC88((IUnknown *)a1) < 0 && !*((_DWORD *)a1 + 355) )
      sub_1800CF630(a1, a3);
    if ( !(unsigned int)sub_1800CDA78(a1) )
    {
      v33 = ~(unsigned __int8)((unsigned int)sub_1800CDB44(a1, v31, v32) >> 5) & 0x40 | 0x10;
      v34 = (char)v52;
      v35 = v33 | 8;
      if ( ((unsigned __int8)v52 & 1) != 0 )
        v35 = v33;
      v36 = v35 | 1;
      if ( ((unsigned __int8)v52 & 8) != 0 )
        v36 = v35;
      v46 = sub_180068E8C((__int64)a1, v36);
      if ( v46 < 0 )
      {
        sub_18007C9B0((__int64)a1, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, const IID *, char *))(**((_QWORD **)a1 + 67) + 64LL))(
          *((_QWORD *)a1 + 67),
          *((_QWORD *)a1 + 78),
          &stru_180620DF0,
          a1 + 712);
        if ( (*((_DWORD *)a1 + 200) & 0x10000000) == 0 )
        {
          v52 = 0LL;
          if ( IUnknown_QueryService(*((IUnknown **)a1 + 18), &stru_180625430, &iid, &v52) < 0 )
          {
            if ( *((_QWORD *)a1 + 80) )
              v37 = RegisterDragDrop(
                      *((HWND *)a1 + 80),
                      (LPDROPTARGET)((unsigned __int64)(a1 + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64))) >= 0;
            else
              v37 = 0;
            *((_DWORD *)a1 + 200) &= ~0x200u;
            *((_DWORD *)a1 + 200) |= v37 << 9;
          }
          sub_1800056F0((__int64 *)&v52);
        }
        PostMessageW(*((HWND *)a1 + 79), 0x4A5u, 0LL, 0LL);
        v38 = *((_QWORD *)a1 + 105);
        if ( v38 )
          v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v38 + 24LL))(v38, 20LL, 0LL);
        if ( v29 >= 0 )
          sub_180217694(a1);
        v39 = *((_QWORD *)a1 + 18);
        if ( v39 || (v39 = *((_QWORD *)a1 + 69)) != 0 )
        {
          *((_QWORD *)a1 + 169) = v39;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
          v40 = (unsigned __int64)(a1 + 200);
          if ( !*((_DWORD *)a1 + 229) )
            SHCORE_140(*((_QWORD *)a1 + 169), &CLSID_IFolderView, v40 & -(__int64)(a1 != 0LL), a1 + 916);
          if ( !*((_DWORD *)a1 + 230) )
            SHCORE_140(*((_QWORD *)a1 + 169), &guidService, v40 & -(__int64)(a1 != 0LL), a1 + 920);
          if ( !*((_DWORD *)a1 + 231) )
            SHCORE_140(*((_QWORD *)a1 + 169), &stru_18061FBD8, v40 & -(__int64)(a1 != 0LL), a1 + 924);
        }
        if ( (*((_DWORD *)a1 + 200) & 0x10000000) == 0 && (v34 & 0x10) == 0 )
          sub_180034CCC(v39, (__int64)(a1 + 1336));
      }
    }
  }
  else
  {
    v46 = -2147467259;
  }
  sub_1800056F0((__int64 *)&ppvOut);
  sub_1800BCD90((__int64)v48);
  sub_1800BE038((IUnknown *)a1, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)v46;
}
