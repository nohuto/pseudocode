/*
 * XREFs of sub_18042C7D4 @ 0x18042C7D4
 * Callers:
 *     sub_18042BF80 @ 0x18042BF80 (sub_18042BF80.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180023024 @ 0x180023024 (sub_180023024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042C7D4(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)sub_180023024(a1) )
  {
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 272LL))(ppvOut, 0LL);
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
