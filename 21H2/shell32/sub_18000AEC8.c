/*
 * XREFs of sub_18000AEC8 @ 0x18000AEC8
 * Callers:
 *     sub_18000A11C @ 0x18000A11C (sub_18000A11C.c)
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 * Callees:
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B070 @ 0x18000B070 (sub_18000B070.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_18000AEC8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // esi
  _QWORD *v4; // rdi
  void *v6; // r12
  __int64 v7; // rbx
  char v8; // r13
  __int64 v9; // r14
  __int64 v10; // rdi
  signed int LastError; // eax
  DWORD v13; // [rsp+20h] [rbp-18h] BYREF
  void *v14; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+48h] BYREF
  __int64 v16; // [rsp+88h] [rbp+50h]
  _QWORD *v17; // [rsp+90h] [rbp+58h]
  __int64 v18; // [rsp+98h] [rbp+60h] BYREF

  v17 = a3;
  v16 = a2;
  v3 = 0;
  v4 = a3;
  *a3 = 0LL;
  v7 = 0LL;
  v6 = (void *)a1[22];
  v18 = 0LL;
  v14 = v6;
  v13 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v8 = sub_18000AFE0(&v13);
  if ( v8 )
  {
    v9 = 0LL;
    if ( a1[13] )
    {
      while ( 1 )
      {
        v15 = *(_QWORD *)(a1[12] + 8 * v9);
        v10 = v15;
        sub_18001C714(&v15);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 136LL))(v10, v16) )
          break;
        sub_18001757C(&v15);
        if ( (unsigned __int64)++v9 >= a1[13] )
          goto LABEL_5;
      }
      sub_18000B070(&v18, &v15);
      sub_18001757C(&v15);
      v7 = v18;
LABEL_5:
      v4 = v17;
    }
  }
  if ( v8 && !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180202B44((unsigned int)LastError);
    JUMPOUT(0x18016AE20LL);
  }
  if ( v7 )
  {
    sub_18001C714(&v18);
    *v4 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  sub_18001757C(&v18);
  return v3;
}
