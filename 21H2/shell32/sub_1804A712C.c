/*
 * XREFs of sub_1804A712C @ 0x1804A712C
 * Callers:
 *     sub_1804A67C0 @ 0x1804A67C0 (sub_1804A67C0.c)
 *     sub_1804A67E0 @ 0x1804A67E0 (sub_1804A67E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 *     sub_1804A7238 @ 0x1804A7238 (sub_1804A7238.c)
 */

__int64 __fastcall sub_1804A712C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  LPVOID v11; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (a3 & 0x1000) != 0 || (int)sub_1804A7238(a1, a2, 0LL, &pv) < 0 )
  {
    v9 = sub_1803481F8(a1, 4096, (LPBC *)&pv);
    if ( v9 >= 0 )
    {
      v9 = sub_1804A7238(a1, a2, pv, &v11);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, _QWORD *))(*(_QWORD *)a1 + 168LL))(
               a1,
               v11,
               a3,
               a4,
               a5);
        CoTaskMemFree(v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    CoTaskMemFree(pv);
    v9 = -2147024713;
  }
  return SHCORE_103((unsigned int)v9);
}
