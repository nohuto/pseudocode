/*
 * XREFs of sub_18044DF90 @ 0x18044DF90
 * Callers:
 *     sub_18044DF80 @ 0x18044DF80 (sub_18044DF80.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802149BC @ 0x1802149BC (sub_1802149BC.c)
 *     sub_18044E670 @ 0x18044E670 (sub_18044E670.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044DF90(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  _DWORD *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int v14; // ebx
  __int64 v15; // rax
  _QWORD *v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  signed int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v6 = -1;
  *(_DWORD *)(a3 + 8) = -1;
  v7 = *(_QWORD *)(a1 + 864);
  if ( !v7 )
    return (unsigned int)-2147467259;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, signed int *, int, int *))(*(_QWORD *)v7 + 88LL))(
         v7,
         0LL,
         a2,
         &v21,
         4,
         &v18);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v19 = 0LL;
  if ( v18 == 1 )
  {
    v10 = sub_1800C2C04(a1 - 72, v21, &v19);
    v6 = v21;
LABEL_6:
    v8 = v10;
    v9 = v19;
    goto LABEL_17;
  }
  if ( v18 == 2 )
  {
    v11 = *(_DWORD **)(a1 + 104);
    v12 = v11 ? *v11 : 0;
    if ( v21 < v12 )
    {
      v13 = 0;
      v14 = 0;
      if ( v21 > 0 )
      {
        do
        {
          v15 = sub_180040E20(*(_QWORD *)(a1 + 104), v14);
          v13 += sub_1800BFBFC(*(_QWORD *)(*(_QWORD *)v15 + 40LL));
          ++v14;
        }
        while ( v14 < v21 );
        v11 = *(_DWORD **)(a1 + 104);
      }
      v16 = (_QWORD *)sub_180040E20((__int64)v11, v14);
      v10 = sub_18044E670(*v16, v22, &v19);
      v6 = v22 + v13;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_17:
  if ( v8 < 0 || (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) < 0 || v20 )
    v8 = -2147023728;
  else
    sub_1802149BC(a2, v6, a3);
  sub_1800056F0(&v19);
  return (unsigned int)v8;
}
