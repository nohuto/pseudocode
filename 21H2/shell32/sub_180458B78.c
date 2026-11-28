/*
 * XREFs of sub_180458B78 @ 0x180458B78
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_180458B78(__int64 a1)
{
  void *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IDropController, &stru_180631D88, &ppvOut) >= 0 )
    *(_DWORD *)(a1 + 96) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IFolderView, &stru_18061BF20, &v2) >= 0 )
  {
    *(_DWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v2 + 160LL))(v2, a1 + 108) == 0;
    *(_DWORD *)(a1 + 100) = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 184LL))(v2, 0LL) == 0;
    v3 = 0LL;
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))v2)(v2, &unk_180631E88, &v3) >= 0
      && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1 + 128) < 0 )
    {
      *(_DWORD *)(a1 + 128) = -1;
    }
    (**(void (__fastcall ***)(void *, const IID *, __int64))v2)(v2, &stru_18061CBB8, a1 + 120);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800056F0((__int64 *)&v2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
