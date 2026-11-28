/*
 * XREFs of sub_18029B898 @ 0x18029B898
 * Callers:
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F30C0 @ 0x1800F30C0 (sub_1800F30C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029B898(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  const CHAR *v6; // rcx
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[264]; // [rsp+50h] [rbp-B0h] BYREF
  char v11[528]; // [rsp+260h] [rbp+160h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)a1 + 40LL))(a1, a3, &punk);
  if ( (int)result >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      if ( (int)sub_1800F30C0(ppidl, v10, v5, &v7) >= 0
        && (int)sub_180093F10(v11, 260LL, (const char *)L"%s\\%s", a2, v10) >= 0 )
      {
        v6 = (const CHAR *)ppidl;
        if ( v7 )
          v6 = 0LL;
        PathGetDriveNumberA(v6);
      }
      CoTaskMemFree(ppidl);
    }
    return ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return result;
}
