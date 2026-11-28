/*
 * XREFs of sub_1804ACF60 @ 0x1804ACF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804ACF60(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v7; // rsi
  int v8; // edi
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rbx
  unsigned int v13; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &v13);
  if ( v8 < 0 )
    goto LABEL_6;
  while ( 1 )
  {
    v10 = v13;
    if ( (unsigned int)v7 >= v13 )
      break;
    v11 = (unsigned __int16 *)a3[v7];
    v8 = sub_1800916E0(
           *(__int64 (__fastcall ****)(_QWORD, const IID *, IUnknown **))(a1 + 16),
           v11,
           v9,
           *(__int64 (__fastcall ****)(_QWORD, const IID *, IUnknown **))(a1 + 32),
           1,
           0LL,
           (LPVOID *)&a3[v7]);
    CoTaskMemFree(v11);
    v7 = (unsigned int)(v7 + 1);
    if ( v8 < 0 )
    {
      v10 = v13;
      break;
    }
  }
  if ( v8 < 0 )
LABEL_6:
    v10 = 0;
  if ( a4 )
    *a4 = v10;
  return (unsigned int)v8;
}
