/*
 * XREFs of sub_1804F316C @ 0x1804F316C
 * Callers:
 *     sub_1804F20AC @ 0x1804F20AC (sub_1804F20AC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD33C @ 0x1801DD33C (sub_1801DD33C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804F316C(__int64 a1, __int64 a2)
{
  int v4; // r14d
  unsigned __int64 v5; // rdx
  char *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  bool v9; // cf
  SIZE_T v10; // rax
  char *v11; // rax
  unsigned int v13; // r15d
  _DWORD *v14; // r12
  OLECHAR *v15; // rcx
  _DWORD *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v17);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned __int16 *)(v17 + 48);
    *(_DWORD *)(a1 + 48) = v5;
    v6 = 0LL;
    if ( (_DWORD)v5 )
    {
      v7 = (unsigned int)v5;
      v16 = (_DWORD *)v5;
      v8 = 16 * v5;
      if ( !is_mul_ok(v5, 0x10uLL) )
        v8 = -1LL;
      v9 = __CFADD__(v8, 8LL);
      v10 = v8 + 8;
      if ( v9 )
        v10 = -1LL;
      v11 = (char *)sub_1800B8AC0(v10);
      pbstr = (BSTR)v11;
      if ( v11 )
      {
        *(_QWORD *)v11 = v7;
        v6 = v11 + 8;
        `eh vector constructor iterator'(v11 + 8, 16LL, (unsigned int)v7, (void (*)(void *))sub_1804EEC80);
      }
      else
      {
        v6 = 0LL;
      }
      LODWORD(v5) = *(_DWORD *)(a1 + 48);
      if ( (_DWORD)v5 )
      {
        if ( !v6 )
        {
          *(_DWORD *)(a1 + 48) = 0;
          return 2147942414LL;
        }
      }
    }
    v13 = 0;
    if ( (int)v5 > 0 )
    {
      v14 = v6 + 12;
      while ( 1 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD **))(*(_QWORD *)a2 + 40LL))(a2, v13, &v16);
        if ( v4 < 0 )
          break;
        pbstr = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
               a2,
               (unsigned int)*v16,
               &pbstr,
               0LL,
               0LL,
               0LL);
        if ( v4 < 0 )
        {
          if ( v6 )
            sub_1801DD33C(v6);
          v6 = 0LL;
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 160LL))(a2, v16);
          SysFreeString(pbstr);
          goto LABEL_25;
        }
        v15 = pbstr;
        pbstr = 0LL;
        *(_QWORD *)(v14 - 3) = v15;
        *(v14 - 1) = SysStringLen(v15);
        *v14 = *v16;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2);
        SysFreeString(pbstr);
        ++v13;
        v14 += 4;
        if ( (signed int)v13 >= *(_DWORD *)(a1 + 48) )
          goto LABEL_25;
      }
      if ( v6 )
        sub_1801DD33C(v6);
      v6 = 0LL;
      *(_DWORD *)(a1 + 48) = 0;
    }
LABEL_25:
    *(_QWORD *)(a1 + 40) = v6;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 152LL))(a2, v17);
  }
  return (unsigned int)v4;
}
