/*
 * XREFs of sub_180055570 @ 0x180055570
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_1802CEDF0 @ 0x1802CEDF0 (sub_1802CEDF0.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800556B8 @ 0x1800556B8 (sub_1800556B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180055570(int *a1, __int64 a2, __int64 *a3, BOOL *a4)
{
  unsigned int v4; // edi
  __int64 *v5; // rsi
  BOOL *v6; // r13
  int v9; // ebp
  unsigned int v10; // r15d
  __int64 v11; // rax
  unsigned int v12; // ecx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  BOOL v15; // eax
  __int64 v16; // rcx
  int v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-E8h]
  _BYTE v20[16]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-60h] BYREF

  v4 = 0;
  v5 = &v23;
  v6 = (BOOL *)&v22;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  *v6 = 0;
  *v5 = *(_QWORD *)(a2 + 16);
  v19 = *(_DWORD *)(a2 + 4);
  if ( *a1 <= 0 )
    return v4;
  v10 = *(_DWORD *)(a2 + 4) & 0xFBFFFFFF;
  while ( 1 )
  {
    v11 = sub_180040E20((__int64)a1, v9);
    v12 = v19;
    v13 = (_QWORD *)v11;
    if ( !*(_DWORD *)(v11 + 36) )
      v12 = v10;
    *(_DWORD *)(a2 + 4) = v12;
    v14 = *(_QWORD *)(v11 + 20) - 0x10693AEA21B22460LL;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)v13 + 28) + 0x62CFCFD4FFF7235ELL;
    v15 = v14 && (v12 & 0x4000000) != 0;
    *v6 = v15;
    if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
      break;
    if ( (v13[2] & 0x40) != 0 )
    {
      v4 = -2147467259;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 32LL))(*v13, a2);
      v4 = v18;
      if ( v18 >= 0 )
        goto LABEL_17;
      if ( v18 == -2147023673 || v18 == -2147023436 )
        return v4;
    }
LABEL_27:
    if ( ++v9 >= *a1 )
      return v4;
  }
  if ( *v5 < (unsigned __int64)*((unsigned int *)v13 + 2) || *v5 >= (unsigned __int64)*((unsigned int *)v13 + 3) )
    goto LABEL_27;
  sub_1800556B8(v20, (void *)a2);
  v16 = *v13;
  v21 = (unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v13 + 4));
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v20);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
LABEL_17:
  *v5 = 49150LL;
  return v4;
}
