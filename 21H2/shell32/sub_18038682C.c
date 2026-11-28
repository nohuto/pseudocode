/*
 * XREFs of sub_18038682C @ 0x18038682C
 * Callers:
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18038682C(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-278h] BYREF
  _DWORD v6[148]; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = sub_1800B8D60(a2, (__int64)L"File System Bind Data", (__int64)dword_18061F228, &v5);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, v6) >= 0 )
    {
      v6[0] = 16;
      sub_18004F828(0LL, (__int64)v6, a3);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
