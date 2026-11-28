/*
 * XREFs of sub_1800BFA10 @ 0x1800BFA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800BFA10(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v17 = a3;
  v16 = 0LL;
  v5 = a1 - 16;
  sub_180018090(&v16);
  v6 = sub_1800C2C04(v5, a2, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 5700LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
    goto LABEL_11;
  }
  v15 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 920);
  v9 = **v8;
  sub_18001757C(&v15);
  v10 = v9(v8, &unk_180621100, &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    v12 = 5703LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, v16, &v17);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( sub_1800BF9EC(v5) )
      {
        sub_180087AB0(&v13);
        *(_BYTE *)(v5 + 794) = 1;
        if ( *(_BYTE *)(v5 + 792) )
        {
          SetTimer(*(HWND *)(v5 + 864), 1uLL, 0xFAu, 0LL);
          *(_BYTE *)(v5 + 793) = 1;
        }
        if ( v13 )
          *(_DWORD *)(v13 + 16) = v14;
      }
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 5705LL;
  }
  sub_1800D1940(retaddr, v12, "shell\\shell32\\listviewhost.cpp", (unsigned int)v10);
LABEL_10:
  sub_18001757C(&v15);
LABEL_11:
  sub_180018090(&v16);
  return v7;
}
