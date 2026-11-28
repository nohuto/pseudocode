/*
 * XREFs of sub_18000A9F4 @ 0x18000A9F4
 * Callers:
 *     sub_18000A11C @ 0x18000A11C (sub_18000A11C.c)
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 * Callees:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B070 @ 0x18000B070 (sub_18000B070.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_18001F85C @ 0x18001F85C (sub_18001F85C.c)
 *     sub_1800207E4 @ 0x1800207E4 (sub_1800207E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 *     sub_18058DF20 @ 0x18058DF20 (sub_18058DF20.c)
 */

__int64 __fastcall sub_18000A9F4(_QWORD *a1)
{
  void *v1; // r12
  __int64 v3; // rbx
  int v4; // edi
  char v5; // r13
  unsigned __int64 v6; // r14
  char v7; // r15
  unsigned __int64 v8; // rax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rdx
  signed int LastError; // eax
  DWORD v14; // [rsp+30h] [rbp-38h] BYREF
  void *v15; // [rsp+38h] [rbp-30h]
  _QWORD v16[5]; // [rsp+40h] [rbp-28h] BYREF
  char v17; // [rsp+B0h] [rbp+48h]
  __int64 v18; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (void *)a1[22];
  memset(v16, 0, 32);
  v3 = 0LL;
  v19 = 0LL;
  v4 = -2147023436;
  v15 = v1;
  v14 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v17 = sub_18000AFE0(&v14);
  v5 = v17;
  if ( v17 )
  {
    v4 = sub_180018454(v16, 8LL);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v7 = 1;
      do
      {
        if ( v6 >= a1[13] )
          break;
        v18 = *(_QWORD *)(a1[12] + 8 * v6);
        v10 = v18;
        sub_18001C714(&v18);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 128LL))(v10, v3) )
        {
          sub_18000B070(&v19, &v18);
          v3 = v19;
        }
        v11 = a1[16];
        if ( !v11 )
          v11 = 300000LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, v11) )
        {
          sub_18058DF20(a1 + 12, v6);
          v4 = sub_18000872C(v16, &v18);
        }
        else
        {
          ++v6;
        }
        sub_18001757C(&v18);
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        v8 = a1[17];
        if ( !v8 )
          v8 = 128LL;
        if ( a1[13] >= v8 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)a1 + 26));
          v18 = v3;
          sub_18001C714(&v18);
          if ( (int)sub_1800207E4(a1 + 12, v12, &v18, &v20) < 0 || (int)sub_18058DF20(a1 + 12, v20) < 0 )
            v7 = 0;
          sub_18001757C(&v18);
          if ( v7 )
            sub_18000872C(v16, &v19);
        }
      }
      v5 = v17;
    }
  }
  if ( v5 && !ReleaseMutex(v1) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180202B44((unsigned int)LastError);
    __debugbreak();
  }
  sub_18001757C(&v19);
  sub_18001F85C(v16);
  return (unsigned int)v4;
}
