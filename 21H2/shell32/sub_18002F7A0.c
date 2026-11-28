/*
 * XREFs of sub_18002F7A0 @ 0x18002F7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002F7A0(IUnknown *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222C0, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v9) >= 0
    && (v9[4] & 0x40) == 0 )
  {
    if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1806221F8, &v6) < 0 )
    {
      *a4 = 0;
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v8) >= 0 && (v8[0] & 2) == 0 )
        *a4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return 0LL;
}
