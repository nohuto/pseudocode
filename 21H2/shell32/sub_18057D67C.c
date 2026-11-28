/*
 * XREFs of sub_18057D67C @ 0x18057D67C
 * Callers:
 *     sub_18028EBFC @ 0x18028EBFC (sub_18028EBFC.c)
 * Callees:
 *     sub_180076E5C @ 0x180076E5C (sub_180076E5C.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D67C(__int64 a1, __int64 a2, __int64 a3)
{
  HMODULE ProcAddress; // rax
  unsigned int v7; // ebx
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+20h] BYREF

  ulCookie = 0LL;
  ProcAddress = qword_180707790;
  v7 = -2147467259;
  if ( qword_180707790
    || (ProcAddress = sub_180076E5C(L"comdlg32.dll"), (qword_180707790 = ProcAddress) != 0LL)
    || (ProcAddress = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u), (qword_180707790 = ProcAddress) != 0LL) )
  {
    ProcAddress = (HMODULE)GetProcAddress(ProcAddress, (LPCSTR)0x65);
  }
  qword_180707788 = (__int64)ProcAddress;
  if ( ProcAddress )
  {
    sub_180077000(&ulCookie);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_180707788)(a1, a2, a3);
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  return v7;
}
