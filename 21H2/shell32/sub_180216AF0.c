/*
 * XREFs of sub_180216AF0 @ 0x180216AF0
 * Callers:
 *     sub_180212030 @ 0x180212030 (sub_180212030.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180216AF0(__int64 a1, const void *a2)
{
  int v4; // edi
  __int64 v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned int *v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-20h] BYREF

  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 904) + 120LL))(
         *(_QWORD *)(a1 + 904),
         1LL,
         &stru_180618118,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v13);
    v12 = 0LL;
    if ( sub_18002BEB4((__int64 *)&v12) )
    {
      v4 = 1;
      v5 = 0LL;
      v6 = 0;
      do
      {
        if ( v6 >= v13 )
          break;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v15 + 32LL))(v15, v6, v16, v5);
        v5 = (unsigned int)v7;
        if ( v7 >= 0 )
        {
          if ( (unsigned int)sub_1800B2248((__int64)v16, (__int64)a2) )
            v4 = 0;
          else
            v5 = (unsigned int)sub_1800616FC((__int64 *)&v12, v16);
        }
        ++v6;
      }
      while ( (int)v5 >= 0 );
      if ( (int)v5 < 0 )
        goto LABEL_27;
      v8 = v12;
      if ( v4 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const void *, __int64 *))(**(_QWORD **)(a1 + 904) + 216LL))(
               *(_QWORD *)(a1 + 904),
               0LL,
               a2,
               &v14) >= 0 )
        {
          v9 = v8 ? *v8 : 0;
          if ( (unsigned int)v14 < v9 )
          {
            if ( (unsigned int)sub_180043CB0((__int64)v8, v14, a2) != -1 )
              goto LABEL_21;
            goto LABEL_27;
          }
        }
        LODWORD(v5) = sub_1800616FC((__int64 *)&v12, a2);
      }
      if ( (int)v5 >= 0 )
      {
LABEL_21:
        v14 = 0LL;
        if ( v8 )
          v10 = *v8;
        else
          v10 = 0;
        v11 = sub_180040E20((__int64)v8, 0);
        if ( (int)PROPSYS_408(v11, v10, &stru_180618118, &v14) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 904) + 128LL))(
            *(_QWORD *)(a1 + 904),
            1LL,
            v14);
        sub_1800056F0(&v14);
      }
LABEL_27:
      sub_18002BDEC((void **)&v12);
    }
  }
  sub_1800056F0(&v15);
}
