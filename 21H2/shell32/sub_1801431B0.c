/*
 * XREFs of sub_1801431B0 @ 0x1801431B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801204F8 @ 0x1801204F8 (sub_1801204F8.c)
 *     sub_180144DE0 @ 0x180144DE0 (sub_180144DE0.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_1801473B4 @ 0x1801473B4 (sub_1801473B4.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall sub_1801431B0(__int64 a1, char a2, char a3, __int64 a4, __int64 *a5)
{
  int v8; // eax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  int v11; // ebx
  int v12; // ebx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+28h] [rbp-31h]
  _QWORD v16[7]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  __int64 v19; // [rsp+80h] [rbp+27h]

  v15 = a1 + 32;
  ((void (*)(void))sub_180147390)();
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v9 = a5[1];
      }
      v18 = *a5;
      *(_QWORD *)(a1 + 16) = v18;
      v19 = v9;
      v10 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9;
      if ( v10 )
        sub_180113720(v10);
      goto LABEL_11;
    }
LABEL_26:
    sub_18014866C(v15);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_26;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v11 = 2;
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
  }
  sub_18014866C(v15);
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 432) )
        sub_1801204F8(a1 + 376);
    }
  }
  else
  {
    sub_180147390(a1 + 208);
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    sub_1801473B4(a1 + 136);
    sub_18014866C(a1 + 208);
    if ( *(_QWORD *)(a1 + 112) )
    {
      v16[0] = off_1805CF108;
      v16[1] = a1;
      v17 = v16;
      sub_180144DE0(v16, 16LL);
      if ( v17 )
      {
        v13 = v16;
        LOBYTE(v13) = v17 != v16;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v13);
      }
    }
  }
  return 1;
}
