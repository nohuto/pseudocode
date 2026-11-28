/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call @ 0x180050CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_no_alloc__lambda_7694a5e07b5e6f9c229207635383f177__unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  char v4; // r9
  char v5; // r10
  int v6; // r11d
  char v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-60h]
  int v11; // [rsp+28h] [rbp-58h]
  __int16 v12; // [rsp+2Ch] [rbp-54h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  __int64 v14; // [rsp+38h] [rbp-48h]
  char v15; // [rsp+40h] [rbp-40h]
  char v16; // [rsp+41h] [rbp-3Fh]
  int v17; // [rsp+44h] [rbp-3Ch]
  char v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+58h] [rbp-28h]
  __int16 v21; // [rsp+5Ch] [rbp-24h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]
  char v24; // [rsp+70h] [rbp-10h]
  char v25; // [rsp+71h] [rbp-Fh]
  int v26; // [rsp+74h] [rbp-Ch]
  char v27; // [rsp+78h] [rbp-8h]

  v10 = *a2;
  v11 = *((_DWORD *)a2 + 2);
  v12 = *((_WORD *)a2 + 6);
  v13 = a2[2];
  v3 = a2[3];
  a2[3] = 0LL;
  v14 = v3;
  v4 = *((_BYTE *)a2 + 32);
  v15 = v4;
  v5 = *((_BYTE *)a2 + 33);
  v16 = v5;
  v6 = *((_DWORD *)a2 + 9);
  v17 = v6;
  v7 = *((_BYTE *)a2 + 40);
  v18 = v7;
  v19 = v10;
  v20 = v11;
  v21 = v12;
  v22 = v13;
  v23 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v4 = v15;
    v5 = v16;
    v6 = v17;
    v7 = v18;
  }
  v24 = v4;
  v25 = v5;
  v26 = v6;
  v27 = v7;
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &v19);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return 0;
}
