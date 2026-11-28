/*
 * XREFs of sub_180078720 @ 0x180078720
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3BA4 @ 0x1800C3BA4 (sub_1800C3BA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180134428 @ 0x180134428 (sub_180134428.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180078720(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+4Ch] [rbp-Dh]
  _QWORD v12[4]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp+17h] BYREF
  __int16 v14; // [rsp+88h] [rbp+2Fh]
  __int64 v15; // [rsp+90h] [rbp+37h] BYREF
  int v16; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v17; // [rsp+A0h] [rbp+47h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v15 = a2;
  *(_DWORD *)(a2 + 56) = 1;
  if ( *(_QWORD *)(a1 + 952) )
  {
    v17 = 0LL;
    sub_180018090(&v17);
    if ( (int)sub_180078A2C(a1, *(unsigned int *)(v15 + 40), &v17) >= 0 )
    {
      v16 = 0;
      v3 = *(_DWORD *)(v15 + 32);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v16 = 1;
          v4 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v16 = v4 | 2;
      }
      if ( (unsigned __int8)sub_1800BF9EC(a1) )
      {
        v12[0] = a1;
        v12[1] = &v17;
        v12[2] = &v15;
        v12[3] = &v16;
        v13[0] = retaddr;
        v13[1] = "shell\\shell32\\listviewhost.cpp";
        v13[2] = "OnIdealImageUnavailable";
        v14 = 8255;
        LOBYTE(v5) = 1;
        sub_1800C3BA4(&unk_1807043E8, v5, 0LL);
        sub_180087AB0(&v10);
        v7 = sub_180134428(v12);
        v8 = v7;
        if ( v7 < 0 )
          sub_180202C24((unsigned int)v7, &v10, 8278123LL, v13);
        if ( v10 )
          *(_DWORD *)(v10 + 16) = v11;
        if ( v8 < 0 )
          sub_180121B74(retaddr, 8266LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v8);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 952) + 136LL))(
          *(_QWORD *)(a1 + 952),
          v17,
          *(unsigned int *)(v6 + 32));
      }
    }
    sub_180018090(&v17);
  }
  return 1LL;
}
