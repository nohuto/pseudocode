/*
 * XREFs of sub_1804381C0 @ 0x1804381C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804381C0(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( a1 == 78 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a5 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_18061C0C0, &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    return 1;
  }
  return v5;
}
