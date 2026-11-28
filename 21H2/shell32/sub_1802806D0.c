/*
 * XREFs of sub_1802806D0 @ 0x1802806D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802850A0 @ 0x1802850A0 (sub_1802850A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802806D0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v8; // ebx
  PROPVARIANT String1; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 1;
  v8 = 0;
  if ( a2 )
  {
    v8 = sub_1802850A0(a1 - 16);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = sub_1800030AC(a2, 0LL, (__int64)&stru_18061F1E8, &v11);
      if ( v8 >= 0 )
      {
        memset(&String1, 0, sizeof(String1));
        v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
               v11,
               &unk_1806779C8,
               &String1);
        if ( v8 >= 0 && String1.vt == 8 && !wcscmp(String1.bstrVal, L"Multimedia.DMS") )
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 72) + 56LL))(
                 *(_QWORD *)(a1 + 72),
                 a2,
                 a3,
                 a4);
        PropVariantClear(&String1);
      }
      sub_1800056F0(&v11);
    }
  }
  return (unsigned int)v8;
}
