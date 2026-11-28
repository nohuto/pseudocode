/*
 * XREFs of sub_18010B720 @ 0x18010B720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     DllGetClassObject @ 0x180093B60 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18010B720(__int64 *a1, _DWORD *a2)
{
  int ClassObject; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0;
  ClassObject = sub_18006554C(a1, (__int64)L"CLSID", (PWSTR *)&pv);
  if ( ClassObject >= 0 )
  {
    ClassObject = -2147467259;
    if ( (unsigned int)SHCORE_200(pv, &rclsid) )
    {
      ppv = 0LL;
      ClassObject = DllGetClassObject(&rclsid, &stru_18061F450, &ppv);
      if ( ClassObject >= 0 )
      {
        v7 = 0LL;
        ClassObject = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                        ppv,
                        0LL,
                        &unk_180623998,
                        &v7);
        if ( ClassObject >= 0 )
          ClassObject = (*(__int64 (__fastcall **)(__int64, __int64 *, _DWORD *))(*(_QWORD *)v7 + 24LL))(v7, a1, a2);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)ClassObject;
}
