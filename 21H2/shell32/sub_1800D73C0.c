/*
 * XREFs of sub_1800D73C0 @ 0x1800D73C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D73C0(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v8 >= 0 )
    return (unsigned int)v8;
  if ( a2 == 46 )
  {
    *(_QWORD *)(a1 + 56) = a4;
    return 0;
  }
  if ( a2 == 49 )
  {
    *a3 = *(_QWORD *)(a1 + 64);
    *a4 = *(_DWORD *)(a1 + 72);
    return 0;
  }
  if ( a2 == 94
    && a4
    && IUnknown_QueryService(*(IUnknown **)(a1 + 40), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_180622290, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 24LL))(v10, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v8;
}
