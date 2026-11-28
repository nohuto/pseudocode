/*
 * XREFs of sub_18000AD7C @ 0x18000AD7C
 * Callers:
 *     sub_18000A730 @ 0x18000A730 (sub_18000A730.c)
 *     sub_18000AC30 @ 0x18000AC30 (sub_18000AC30.c)
 *     sub_18058DFF0 @ 0x18058DFF0 (sub_18058DFF0.c)
 * Callees:
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000AFFC @ 0x18000AFFC (sub_18000AFFC.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_18000AD7C(__int64 a1, _QWORD *a2)
{
  void *v2; // r15
  int v5; // ebx
  DWORD v6; // eax
  char v7; // r12
  unsigned __int64 v8; // rbp
  unsigned __int64 i; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  int v16; // eax
  signed int LastError; // eax
  DWORD v18; // [rsp+20h] [rbp-38h] BYREF
  void *v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 176);
  v5 = -2147023436;
  v6 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v19 = v2;
  v18 = v6;
  v7 = sub_18000AFE0(&v18);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 72);
    v5 = sub_180018454(a2, v8);
    if ( v5 >= 0 )
    {
      for ( i = 0LL; i < v8; ++i )
      {
        v20 = 0LL;
        if ( (int)sub_18000AFFC(a1 + 64, i, &v20) >= 0 )
        {
          v10 = a2[1];
          if ( v10 != a2[3] || (v16 = sub_180018454(a2, v10 + 1), v10 = a2[1], v16 >= 0) )
          {
            v11 = v10 + 1;
            v12 = *a2 - 8LL;
            a2[1] = v11;
            v13 = (_QWORD *)(v12 + 8 * v11);
            if ( v13 )
            {
              v14 = v20;
              *v13 = v20;
              if ( v14 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
            }
          }
        }
        sub_18001757C(&v20);
      }
      if ( !a2[1] )
        v5 = -2147023728;
    }
  }
  if ( v7 && !ReleaseMutex(v2) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180202B44((unsigned int)LastError);
    __debugbreak();
  }
  return (unsigned int)v5;
}
