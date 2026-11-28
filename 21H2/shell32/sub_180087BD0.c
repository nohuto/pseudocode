/*
 * XREFs of sub_180087BD0 @ 0x180087BD0
 * Callers:
 *     sub_180086C5C @ 0x180086C5C (sub_180086C5C.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180087244 @ 0x180087244 (sub_180087244.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180088DB4 @ 0x180088DB4 (sub_180088DB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A69B8 @ 0x1802A69B8 (sub_1802A69B8.c)
 *     sub_1805496CC @ 0x1805496CC (sub_1805496CC.c)
 *     sub_180549818 @ 0x180549818 (sub_180549818.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180087BD0(int a1, WCHAR *a2, const void *a3)
{
  const WCHAR *v6; // rcx
  BOOL v7; // esi
  char v8; // r9
  __int64 result; // rax
  LPVOID v10; // rbx
  HSTRING_HEADER *v11; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v14[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF

  v14[1] = (const WCHAR *)-2LL;
  v14[0] = a2;
  v7 = sub_18000ECB0(a2);
  if ( !a1 )
  {
    sub_1802A69B8();
    goto LABEL_10;
  }
  if ( a1 != 2 )
    goto LABEL_10;
  if ( sub_180087244(v6, v8) )
    return 0LL;
  result = sub_180088DB4((int)a2, a3);
  if ( (int)result >= 0 )
  {
LABEL_10:
    hKey = 0LL;
    sub_180088C28(&hKey, 0LL);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
    {
      if ( v7 )
        sub_1805496CC(a2);
      else
        sub_180549818(a2);
    }
    if ( !v7 && a1 == 2 )
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      if ( CoCreateInstance(&stru_180676668, 0LL, 1u, &stru_180657320, &ppv) >= 0 )
      {
        v10 = ppv;
        v11 = sub_18004FAD4(&hstringHeader, v14);
        (*(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)v10 + 56LL))(v10, v11[1].Reserved.Reserved1);
      }
      sub_18001757C((__int64 *)&ppv);
    }
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
  return result;
}
