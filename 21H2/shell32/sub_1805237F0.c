/*
 * XREFs of sub_1805237F0 @ 0x1805237F0
 * Callers:
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 * Callees:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

__int64 __fastcall sub_1805237F0(__int64 a1, IUnknown *a2, int a3)
{
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PathGetDriveNumberA((LPCSTR)ppidl);
    CoTaskMemFree(ppidl);
  }
  result = sub_180033890(0, a2, 1u, (__int64)&v7);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_18061F3F0,
           &unk_180620D28,
           &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v10 + 48LL))(v10, &punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &v9) >= 0 )
        {
          PathGetDriveNumberA((LPCSTR)v9);
          CoTaskMemFree(v9);
        }
        if ( a3 )
          sub_18053273C(sub_18051AD00, v7);
        sub_18053273C(sub_180524070, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
