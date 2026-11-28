/*
 * XREFs of sub_180009D70 @ 0x180009D70
 * Callers:
 *     sub_180009B90 @ 0x180009B90 (sub_180009B90.c)
 * Callees:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18001F85C @ 0x18001F85C (sub_18001F85C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_180009D70(_QWORD *a1)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  char v6; // r13
  __int64 *v7; // rbx
  __int64 *v8; // r14
  _QWORD *v10; // rbx
  signed int LastError; // eax
  DWORD v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h]
  _QWORD *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  while ( 1 )
  {
    v2 = (void *)a1[22];
    v3 = 0LL;
    v16 = 0LL;
    v4 = 0LL;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v13 = v2;
    v12 = v5;
    v6 = sub_18000AFE0(&v12);
    if ( v6 )
    {
      v7 = (__int64 *)a1[12];
      v8 = &v7[a1[13]];
      if ( v7 != v8 )
      {
        do
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 176LL))(*v7) )
            sub_18000872C(&v14, v7);
          ++v7;
        }
        while ( v7 != v8 );
        v3 = v15;
        v4 = v14;
      }
    }
    if ( v6 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        sub_180202B44((unsigned int)LastError);
        JUMPOUT(0x18016A550LL);
      }
      v13 = 0LL;
    }
    if ( !v3 )
      break;
    v10 = &v4[v3];
    while ( v4 != v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    sub_18001F85C(&v14);
  }
  return sub_18001F85C(&v14);
}
