/*
 * XREFs of sub_180538198 @ 0x180538198
 * Callers:
 *     sub_180573610 @ 0x180573610 (sub_180573610.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180538198(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, int a5)
{
  unsigned int v5; // ebx
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  v9 = a3;
  v5 = 0;
  *a4 = 0;
  if ( a3
    && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, _QWORD *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         1LL,
         &v9,
         &stru_180628B88,
         0LL,
         v8) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8[0] + 24LL))(v8[0], 0LL, &pv);
    if ( pv )
    {
      v5 = 1;
      sub_180092E30(a4, a5, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  return v5;
}
