/*
 * XREFs of sub_18021711C @ 0x18021711C
 * Callers:
 *     sub_180212030 @ 0x180212030 (sub_180212030.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18007DFF4 @ 0x18007DFF4 (sub_18007DFF4.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802208CC @ 0x1802208CC (sub_1802208CC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021711C(__int64 a1, __int64 a2, HMENU a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, const IID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // esi
  int v11; // ebx
  int v12; // edi
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v15 = 0LL;
  v5 = *(_QWORD *)(a1 + 1304);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v5 + 120LL);
  sub_18001757C(&v15);
  v7 = v6(v5, 0LL, &stru_180618118, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3583;
LABEL_5:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\defview.cpp", v7);
    goto LABEL_31;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3585;
    goto LABEL_5;
  }
  if ( v16 > 0 )
  {
    if ( (unsigned int)sub_1802208CC(a1) )
    {
      if ( !(unsigned int)sub_1800B2248(a2, (__int64)&xmmword_180622258) )
      {
        LoadStringW(hInstance, 0x9150u, Buffer, 80);
        AppendMenuW(a3, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(hInstance, 0x9151u, Buffer, 80);
      AppendMenuW(a3, 0, 0x704AuLL, Buffer);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, v19) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**(_QWORD **)(a1 + 1304) + 136LL))(
           *(_QWORD *)(a1 + 1304),
           v19,
           Buffer,
           260LL) >= 0 )
    {
      AppendMenuW(a3, 9u, 0x7500uLL, Buffer);
    }
    v10 = 0;
    v11 = 1;
    v12 = 1;
    do
    {
      if ( v12 >= v16 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, (unsigned int)v12, v18) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1304) + 152LL))(
             *(_QWORD *)(a1 + 1304),
             v18,
             &v17) >= 0
        && (v17 & 0x100) == 0 )
      {
        if ( (v17 & 0x80u) == 0 || (v17 & 0x10) != 0 )
        {
          if ( v11 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**(_QWORD **)(a1 + 1304) + 136LL))(
                 *(_QWORD *)(a1 + 1304),
                 v18,
                 Buffer,
                 260LL) >= 0 )
          {
            AppendMenuW(a3, (v17 >> 1) & 8, (unsigned int)(v12 + 29952), Buffer);
          }
          ++v11;
        }
        else
        {
          v10 = 1;
        }
      }
      ++v12;
    }
    while ( v11 <= 25 );
    sub_18007DFF4(dword_180705E98, 0, 3);
    if ( v10 || v11 > 25 )
    {
      LoadStringW(hInstance, 0x1099u, Buffer, 80);
      AppendMenuW(a3, 0x800u, 0LL, 0LL);
      AppendMenuW(a3, 0, 0x7033uLL, Buffer);
    }
  }
  v8 = 0;
LABEL_31:
  sub_18001757C(&v15);
  return v8;
}
