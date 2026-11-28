/*
 * XREFs of std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call @ 0x180050F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc__lambda_520558a11fd68ec2ef31fcf073107cff__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v5; // r8
  char v6; // r9
  int v7; // r10d
  char v8; // r11
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-19h]
  __int64 v12; // [rsp+30h] [rbp-9h]
  __int64 v13; // [rsp+40h] [rbp+7h]
  char v14; // [rsp+48h] [rbp+Fh]
  char v15; // [rsp+49h] [rbp+10h]
  int v16; // [rsp+4Ch] [rbp+13h]
  char v17; // [rsp+50h] [rbp+17h]
  __int128 v18; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+68h] [rbp+2Fh]
  __int64 v20; // [rsp+70h] [rbp+37h]
  __int64 v21; // [rsp+78h] [rbp+3Fh]
  char v22; // [rsp+80h] [rbp+47h]
  char v23; // [rsp+81h] [rbp+48h]
  int v24; // [rsp+84h] [rbp+4Bh]
  char v25; // [rsp+88h] [rbp+4Fh]

  v11 = *a2;
  LOBYTE(v12) = *((_BYTE *)a2 + 16);
  v3 = *((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  v13 = v4;
  v5 = *((_BYTE *)a2 + 40);
  v14 = v5;
  v6 = *((_BYTE *)a2 + 41);
  v15 = v6;
  v7 = *((_DWORD *)a2 + 11);
  v16 = v7;
  v8 = *((_BYTE *)a2 + 48);
  v17 = v8;
  v18 = v11;
  v19 = v12;
  v20 = v3;
  v21 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = v14;
    v6 = v15;
    v7 = v16;
    v8 = v17;
  }
  v22 = v5;
  v23 = v6;
  v24 = v7;
  v25 = v8;
  v9 = *(_QWORD *)(a1 + 64);
  if ( !v9 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 16LL))(v9, &v18);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return 0;
}
