/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z @ 0x140044764
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043F90 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ?evaluate_flags@details@tip@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x140044A6C (-evaluate_flags@details@tip@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x14004624C (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 *     TestReport @ 0x140046AB8 (TestReport.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall tip::details::shared_data<1,0,0>::evaluate_and_report(__int64 a1, __int64 a2)
{
  void (__fastcall ***v4)(_QWORD); // rcx
  char v5; // cl
  bool v6; // al
  unsigned int v7; // edx
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rsi
  int v13; // ecx
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // r8
  int v17; // r10d
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  int v21; // ecx
  bool v22; // zf
  void (__fastcall ***v23)(_QWORD); // rcx
  __int64 v24; // rdx
  __int64 result; // rax
  const struct tip::test_requirement *v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  void (__stdcall *v28)(LPVOID); // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+50h] [rbp-B0h]
  __int128 v32; // [rsp+54h] [rbp-ACh]
  int v33; // [rsp+64h] [rbp-9Ch]
  char v34; // [rsp+68h] [rbp-98h]
  __int16 v35; // [rsp+6Ah] [rbp-96h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  __int16 v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+ACh] [rbp-54h]
  int v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+C0h] [rbp-40h] BYREF
  char v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+C9h] [rbp-37h] BYREF
  char v47; // [rsp+CDh] [rbp-33h]
  char v48; // [rsp+CEh] [rbp-32h] BYREF
  char v49; // [rsp+8C9h] [rbp+7C9h] BYREF
  int *v50; // [rsp+8D0h] [rbp+7D0h]
  char *v51; // [rsp+8D8h] [rbp+7D8h]
  char *v52; // [rsp+8E0h] [rbp+7E0h]

  if ( !*(_BYTE *)(a1 + 160)
    && tip::details::evaluate_flags(
         (tip::details *)(a1 + 8),
         *(const struct tip::test_state **)(a1 + 40),
         *(const struct tip::test_requirement **)(a1 + 56),
         *(const struct tip::test_requirement **)(a1 + 48),
         v26) )
  {
    v4 = *(void (__fastcall ****)(_QWORD))a1;
    if ( tip::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip::details::g_test_interface_exception_guard(v4, 0LL, 0LL, 0LL, 0LL)
        && !*(_BYTE *)(a1 + 160) )
      {
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_WORD *)(a1 + 162) = 16395;
        *(_BYTE *)(a1 + 160) = 3;
      }
    }
    else
    {
      (**v4)(v4);
    }
  }
  v5 = *(_BYTE *)(a1 + 160);
  if ( !v5 )
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_WORD *)(a1 + 162) = 16394;
    v5 = 3;
    *(_BYTE *)(a1 + 160) = 3;
  }
  v6 = ((unsigned __int8)(v5 - 2) <= 1u || (*(_DWORD *)(a1 + 20) & 0x1000) != 0 && v5 != 4)
    && (*(_DWORD *)(a1 + 64) & 0x800) != 0;
  v7 = v6;
  v8 = *(_DWORD *)(a1 + 20);
  v9 = v7 | 2;
  v50 = &v46;
  v10 = v8 & 0x200;
  v45 = 0;
  v46 = -2143256512;
  if ( !v10 )
    v9 = v7;
  v52 = &v49;
  v44 = 0LL;
  v51 = &v48;
  v47 = 0;
  if ( v10 )
    LOBYTE(v7) = 1;
  v11 = v9 | 4;
  if ( !(_BYTE)v7 )
    v11 = v9;
  v12 = tip::details::shared_data<1,0,0>::serialize_data(a1, &v44, v11);
  memset_0(&v29, 0, 0x78uLL);
  v13 = *(_DWORD *)(a1 + 180);
  if ( v13 )
    v29 = *(_DWORD *)(a1 + 180);
  else
    v29 = *(_DWORD *)(a1 + 16);
  v14 = *(_OWORD *)(a1 + 144);
  v30 = *(_QWORD *)(a1 + 24);
  v31 = *(_DWORD *)(a1 + 20);
  v15 = *(_DWORD *)(a1 + 64) | 0x200000;
  v37 = a2;
  v33 = v15;
  v34 = *(_BYTE *)(a1 + 160);
  v35 = *(_WORD *)(a1 + 162);
  v36 = *(_QWORD *)(a1 + 168);
  v42 = *(_DWORD *)(a1 + 176);
  v38 = v12;
  v32 = v14;
  if ( v13 )
    v43 = *(_DWORD *)(a1 + 16);
  else
    v43 = 0;
  v16 = *(_QWORD *)(a1 + 72);
  v17 = 0;
  v18 = 0LL;
  v19 = v16 + 160LL * *(_QWORD *)(a1 + 88);
  if ( v16 != v19 )
  {
    do
    {
      v20 = *(_DWORD *)(v16 + 4);
      v21 = v17;
      v22 = v17 == v20;
      v17 = v20;
      if ( !v22 )
        v18 = v16;
      v16 += 160LL;
      if ( v21 == v20 )
        v17 = v21;
    }
    while ( v16 != v19 );
    if ( v18 )
    {
      v39 = *(_DWORD *)(v18 + 4);
      v40 = *(_QWORD *)(v18 + 48);
      v41 = *(_WORD *)(v18 + 56);
    }
  }
  TestReport(&v29, v18);
  v23 = *(void (__fastcall ****)(_QWORD))a1;
  if ( tip::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip::details::g_test_interface_exception_guard(v23, 0LL, 0LL, 0LL, &v29) )
    {
      v34 = 3;
      v35 = 16398;
      TestReport(&v29, v24);
    }
  }
  else
  {
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD), int *))(*v23)[3])(v23, &v29);
  }
  result = v44;
  if ( v44 )
  {
    v27 = v44;
    v28 = CoTaskMemFree;
    return wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v28, &v27);
  }
  return result;
}
