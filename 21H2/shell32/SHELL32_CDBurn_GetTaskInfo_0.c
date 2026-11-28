/*
 * XREFs of SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801EBF34
 * Callers:
 *     SHELL32_CDBurn_GetTaskInfo @ 0x1802CBB50 (SHELL32_CDBurn_GetTaskInfo.c)
 *     sub_18037DCA0 @ 0x18037DCA0 (sub_18037DCA0.c)
 *     sub_18037DCF0 @ 0x18037DCF0 (sub_18037DCF0.c)
 *     sub_18037DD40 @ 0x18037DD40 (sub_18037DD40.c)
 *     sub_18047946C @ 0x18047946C (sub_18047946C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA1B4 @ 0x1800DA1B4 (sub_1800DA1B4.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHELL32_CDBurn_GetTaskInfo_0(unsigned int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  LPVOID v9; // rax
  __int64 v10; // rdi
  LPVOID v11; // rcx
  int v12; // ebx
  LPVOID v14; // [rsp+30h] [rbp-48h] BYREF

  v9 = sub_1800B8AC0(0x420uLL);
  v14 = v9;
  if ( v9 )
    v10 = sub_1800DA1B4((__int64)v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = 0LL;
    v14 = 0LL;
    if ( v10 != -16 )
    {
      (**(void (__fastcall ***)(__int64, void *, LPVOID *))(v10 + 16))(v10 + 16, &unk_180632918, &v14);
      v11 = v14;
    }
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, a1);
      if ( v12 >= 0 )
      {
        sub_1801F6488(v10, 0, a2, a3, a4, a5);
        v12 = 0;
      }
    }
    else
    {
      v12 = -2147467262;
    }
    sub_1800DA280((volatile signed __int32 *)v10);
    if ( v14 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
