/*
 * XREFs of sub_1803D4730 @ 0x1803D4730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5688 @ 0x1803D5688 (sub_1803D5688.c)
 */

__int64 __fastcall sub_1803D4730(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v4; // edi
  int v8; // ebp
  bool v9; // zf
  __int64 v10; // rsi
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( a2 )
  {
    v8 = *a4 & 0x10000;
    v9 = (*a4 & 0x7FFEFFD8) == 0;
    *a4 &= 0x7FFEFFD8u;
    if ( !v9 )
    {
      v10 = 0LL;
      do
      {
        if ( (unsigned int)v10 >= a2 )
          break;
        v4 = sub_1803D5688(&pv, *(_QWORD *)(a3 + 8 * v10), &stru_18061F0F8, &v12, &pv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _DWORD *))(*(_QWORD *)v12 + 72LL))(
                 v12,
                 1LL,
                 &pv,
                 a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          CoTaskMemFree(pv);
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( v4 >= 0 );
    }
    if ( v8 )
      *a4 |= 0x10000u;
  }
  else
  {
    *a4 &= 0x20000127u;
  }
  return (unsigned int)v4;
}
