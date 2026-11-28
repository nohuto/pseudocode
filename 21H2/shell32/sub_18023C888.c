/*
 * XREFs of sub_18023C888 @ 0x18023C888
 * Callers:
 *     sub_18023C9B8 @ 0x18023C9B8 (sub_18023C9B8.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 */

__int64 __fastcall sub_18023C888(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF
  STGMEDIUM v10; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0LL;
  v3 = sub_180006F34(a1, (__int64)&v10, (__int64)&pv);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&stru_180637BD0, 0LL, 1u, &stru_180634A38, &ppv);
    if ( v3 >= 0 )
    {
      v5 = (unsigned int *)pv;
      v6 = 0;
      do
      {
        if ( v6 >= *v5 )
          break;
        pv = sub_180234C40(v5, v6);
        if ( pv )
        {
          v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, 1LL, &pv);
          CoTaskMemFree(pv);
        }
        else
        {
          v3 = -2147024882;
        }
        ++v6;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180006ED0(v4, &v10);
  }
  return (unsigned int)v3;
}
