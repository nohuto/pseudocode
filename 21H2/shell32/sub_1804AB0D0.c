/*
 * XREFs of sub_1804AB0D0 @ 0x1804AB0D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C544 @ 0x18044C544 (sub_18044C544.c)
 *     sub_1804AB060 @ 0x1804AB060 (sub_1804AB060.c)
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 */

__int64 __fastcall sub_1804AB0D0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  unsigned int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF

  *a6 = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 1 || (int)sub_18044C544(a3, a2, (__int64 *)&pv) < 0 )
  {
    if ( (int)sub_1804AE8D8(a1 - 24, &stru_180622598, &pv) < 0 )
    {
      return (unsigned int)sub_1804AB060(a1, a2, a4 | 0x80, a6);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)pv + 216LL))(
              pv,
              a2,
              a3,
              a4,
              a5,
              a6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    v10 = sub_1804AE43C(a1 - 24, a2, a4, pv, a6);
    CoTaskMemFree(pv);
  }
  return v10;
}
