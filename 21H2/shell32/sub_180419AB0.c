/*
 * XREFs of sub_180419AB0 @ 0x180419AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804191FC @ 0x1804191FC (sub_1804191FC.c)
 *     sub_18041A0A4 @ 0x18041A0A4 (sub_18041A0A4.c)
 *     sub_18041AB30 @ 0x18041AB30 (sub_18041AB30.c)
 *     sub_18041B3B0 @ 0x18041B3B0 (sub_18041B3B0.c)
 *     sub_18041BE74 @ 0x18041BE74 (sub_18041BE74.c)
 *     sub_18041BED4 @ 0x18041BED4 (sub_18041BED4.c)
 *     sub_18041BF54 @ 0x18041BF54 (sub_18041BF54.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180419AB0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 *a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r13
  char v9; // r12
  int v10; // edi
  int v11; // ecx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, void *, __int64 *); // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v22[304]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a4;
  LODWORD(v18) = a4;
  v6 = a3;
  *a5 = 0LL;
  if ( (qword_180705B40 & 1) != 0 )
    sub_18041BED4(a1, 0, a1 + 240, *(unsigned __int16 *)(a1 + 256), a1 + 260);
  v9 = 0;
  if ( !a2 )
  {
    v10 = -2147024809;
    goto LABEL_22;
  }
  v10 = sub_1800C6D7C(v22, 300LL, a2 + 2 * v6, v5);
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    sub_18001757C(&v19);
    if ( (int)sub_18041B3B0(a1, v22, &v19) < 0 )
    {
      v10 = -2147467263;
      v9 = 1;
      goto LABEL_21;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v20) < 0 || !v20 )
    {
      v10 = -2147319765;
      v9 = 2;
      goto LABEL_21;
    }
    v10 = sub_18041AB30(v11, v19, a2, v6, v5);
    if ( v10 < 0 )
    {
      v9 = 3;
      goto LABEL_21;
    }
    sub_1804191FC(v21);
    v12 = v21[0];
    if ( v21[0] )
    {
      v10 = sub_18041A0A4(v21[0], a1, a2, v6, v18, 1);
      if ( v10 >= 0 )
      {
        *(_DWORD *)(v12 + 52) = 1;
        sub_18041BE74(*(unsigned int *)(v12 + 56));
        *(_DWORD *)(v12 + 56) = 0;
        *(_QWORD *)(v12 + 64) = v17;
        v18 = 0LL;
        v13 = **(__int64 (__fastcall ***)(__int64, void *, __int64 *))v12;
        sub_18001757C(&v18);
        v10 = v13(v12, &unk_18066A340, &v18);
        if ( v10 >= 0 )
        {
          v14 = v18;
          v18 = 0LL;
          *a5 = v14;
        }
        sub_18001757C(&v18);
        if ( v10 >= 0 )
          goto LABEL_17;
      }
    }
    else
    {
      v10 = -2147024882;
    }
    sub_18041BE74(0LL);
LABEL_17:
    sub_18001757C(v21);
LABEL_21:
    sub_18001757C(&v19);
  }
LABEL_22:
  if ( (qword_180705B40 & 1) != 0 )
  {
    if ( a2 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)(a2 + 2 * v15) );
    }
    else
    {
      LODWORD(v15) = 0;
    }
    sub_18041BF54(v15, 0, a1 + 240, *(unsigned __int16 *)(a1 + 256), a1 + 260, v10, v15, 0, v9);
  }
  return (unsigned int)v10;
}
