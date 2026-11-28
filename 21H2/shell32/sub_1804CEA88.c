/*
 * XREFs of sub_1804CEA88 @ 0x1804CEA88
 * Callers:
 *     sub_1804CC580 @ 0x1804CC580 (sub_1804CC580.c)
 *     sub_1804CEC24 @ 0x1804CEC24 (sub_1804CEC24.c)
 * Callees:
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B4A0C @ 0x1803B4A0C (sub_1803B4A0C.c)
 *     sub_1804CD2CC @ 0x1804CD2CC (sub_1804CD2CC.c)
 */

__int64 __fastcall sub_1804CEA88(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = sub_1804CD2CC(a2, (__int64)&stru_18061F1D8, &v8, (__int64)a4);
  if ( v6 >= 0 )
  {
    v6 = sub_18002F230(v8, (__int64)&stru_18062EC70, (PWSTR *)&v10);
    if ( v6 >= 0 )
    {
      v6 = sub_18002F230(v8, (__int64)&unk_1806705D0, (PWSTR *)&pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1803B4A0C((const WCHAR *)v10, (int)pv, a3, a4);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
