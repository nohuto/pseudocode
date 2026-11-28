/*
 * XREFs of sub_1805149DC @ 0x1805149DC
 * Callers:
 *     sub_180514080 @ 0x180514080 (sub_180514080.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805149DC(__int64 a1)
{
  int CachedImageIndexW; // eax
  __int64 v3; // rcx
  _QWORD v5[12]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  LoadStringW(hInstance, 0x8714u, Buffer, 260);
  memset(v5, 0, 0x58uLL);
  LODWORD(v5[0]) = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *(_QWORD *)(a1 + 64);
  HIDWORD(v5[4]) = CachedImageIndexW;
  v5[3] = Buffer;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v3 + 32LL))(v3, 2LL, 0LL, v5);
}
