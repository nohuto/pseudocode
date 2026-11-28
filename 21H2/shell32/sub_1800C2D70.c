/*
 * XREFs of sub_1800C2D70 @ 0x1800C2D70
 * Callers:
 *     sub_180134240 @ 0x180134240 (sub_180134240.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044E670 @ 0x18044E670 (sub_18044E670.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800C2D70(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r13d
  unsigned int *v15; // rax
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _QWORD *v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+68h] [rbp-18h]

  v22 = 0LL;
  v6 = -2147467259;
  v7 = *(_QWORD *)(a1 + 920);
  if ( v7 )
  {
    v8 = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &unk_1806210F0, &v21);
    v10 = v21;
    if ( v9 >= 0 && v21 )
    {
      v23 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD *, void *, __int64 *))(*(_QWORD *)v21 + 56LL))(
             v21,
             v24,
             &unk_1806210F0,
             &v23) < 0 )
        goto LABEL_5;
      if ( v25 )
        goto LABEL_27;
      v12 = v24[0];
      if ( !v24[0] )
        v12 = v24[1];
      if ( v12 )
LABEL_27:
        v8 = 1;
      else
LABEL_5:
        v8 = 0;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v10 = v21;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v8 )
    {
      v13 = *(_QWORD *)(a1 + 1104);
      if ( v13 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v13 + 32LL))(
               v13,
               a2,
               &unk_180621110,
               &v22);
      }
      else
      {
        v6 = 0;
        v14 = 0;
        v15 = *(unsigned int **)(a1 + 160);
        if ( v15 )
          v16 = *v15;
        else
          v16 = 0;
        v17 = 0;
        while ( !v22 && v17 < v16 )
        {
          v20 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 160), v17);
          v18 = sub_1800BFBFC(*(_QWORD *)(*v20 + 40LL)) + v14;
          if ( a2 < v18 )
            v6 = sub_18044E670(*v20, a2 - v14, &v22);
          v14 = v18;
          ++v17;
          if ( v6 < 0 )
            goto LABEL_13;
        }
        if ( !v22 )
          v6 = -2147467259;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 920) + 56LL))(
             *(_QWORD *)(a1 + 920),
             *(unsigned int *)(a1 + 912),
             a2,
             &unk_180621110,
             &v22);
    }
  }
LABEL_13:
  if ( v6 < 0 )
    goto LABEL_22;
  v21 = 0LL;
  v6 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 920))(
         *(_QWORD *)(a1 + 920),
         &unk_180621100,
         &v21);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v21 + 48LL))(v21, v22, a3);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v6 < 0 )
LABEL_22:
    *a3 = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v6;
}
