/*
 * XREFs of sub_18026F2F0 @ 0x18026F2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180270CBC @ 0x180270CBC (sub_180270CBC.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 */

__int64 __fastcall sub_18026F2F0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(void *, LPVOID, _QWORD); // rbx
  unsigned int v6; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = sub_180270CBC(a1, &pv);
  if ( v4 >= 0 )
  {
    v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
      v6 = sub_1805336B8(*(_QWORD *)ppvOut, a2);
      v4 = v5(ppvOut, pv, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
