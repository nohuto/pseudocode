/*
 * XREFs of sub_1804F6500 @ 0x1804F6500
 * Callers:
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB058 @ 0x1801EB058 (sub_1801EB058.c)
 *     sub_1804F61A0 @ 0x1804F61A0 (sub_1804F61A0.c)
 *     sub_1804F6748 @ 0x1804F6748 (sub_1804F6748.c)
 *     sub_1804F6980 @ 0x1804F6980 (sub_1804F6980.c)
 *     sub_180501688 @ 0x180501688 (sub_180501688.c)
 *     sub_180501AD8 @ 0x180501AD8 (sub_180501AD8.c)
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 *     sub_18050227C @ 0x18050227C (sub_18050227C.c)
 */

__int64 __fastcall sub_1804F6500(_QWORD *a1, __int64 a2, char **a3)
{
  int v3; // ebx
  int v7; // edi
  __int64 v8; // rcx
  char v9; // r13
  int *v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // rbp
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r15
  _BYTE *v22; // rcx
  _QWORD *v23; // rsi
  int v24; // eax
  __int64 v26; // [rsp+20h] [rbp-278h]
  char v27[4]; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v28[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v29[264]; // [rsp+40h] [rbp-258h] BYREF

  v3 = 0;
  v7 = -2147467261;
  if ( !a3 )
    return (unsigned int)v7;
  v8 = a1[127];
  v9 = 0;
  v27[0] = 0;
  if ( v8 && (*(_BYTE *)v8 & 1) != 0 )
  {
    if ( (*(_BYTE *)v8 & 4) != 0 && ((*(_DWORD *)(v8 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v10 = *(int **)(v8 + 16);
      if ( v10 )
        v3 = *v10;
      v11 = (const WCHAR *)sub_180049680(v10, v3 - 1);
      return (unsigned int)sub_1801EB058(v13, v12, v11, a3);
    }
    v9 = sub_1804F6980();
    v7 = sub_1804F6748(a1[127], a2, a3, v27);
    if ( v7 < 0 || a2 || !v9 )
    {
      v16 = v27[0];
    }
    else
    {
      v7 = sub_180086AE0(v15, v14, &pszStart, 0LL, v26, a3);
      v16 = 1;
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = 1;
    }
    if ( v16 )
      return (unsigned int)v7;
  }
  v17 = -1LL;
  *a3 = 0LL;
  v18 = -1;
  if ( (int)sub_1804F61A0((__int64)a1, v28) < 0 || ((v28[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v23 = a1 + 2;
    v21 = 0;
    if ( a2 )
      v18 = sub_180501688(v23);
    v7 = sub_180501AD8(v23, v18, v29);
  }
  else
  {
    v20 = a1[4];
    v21 = 1;
    v7 = -2147467259;
    if ( (v20 && (v22 = (_BYTE *)sub_180501EC4(v20, 0LL)) != 0LL || (v22 = (_BYTE *)a1[3]) != 0LL) && !v22[584] )
      v7 = (*(__int64 (__fastcall **)(_BYTE *, WCHAR *, __int64))(*(_QWORD *)v22 + 32LL))(v22, v29, 260LL);
    v23 = a1 + 2;
  }
  if ( v7 >= 0 )
  {
    if ( !a2 && (!v21 && (unsigned __int8)sub_18050227C(v23) || v9) )
    {
      if ( sub_1801352F4(dword_180703B78) && sub_18014CC1C() )
      {
        v7 = 0;
      }
      else
      {
        v29[0] = 0;
        v7 = 1;
      }
    }
    do
      ++v17;
    while ( v29[v17] );
    v24 = sub_180086AE0((__int64)v22, v19, v29, v17, v26, a3);
    if ( v24 < 0 )
      return (unsigned int)v24;
  }
  return (unsigned int)v7;
}
