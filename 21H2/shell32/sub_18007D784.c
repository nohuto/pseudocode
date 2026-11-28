/*
 * XREFs of sub_18007D784 @ 0x18007D784
 * Callers:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     sub_18026F9B0 @ 0x18026F9B0 (sub_18026F9B0.c)
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007D784(IUnknown *punk, IID *riid, void **ppvOut)
{
  int Service; // ebx
  IUnknown *punka; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOuta; // [rsp+38h] [rbp-30h] BYREF

  *ppvOut = 0LL;
  Service = -2147467259;
  if ( punk )
  {
    if ( IUnknown_QueryService(punk, &stru_18061E388, &stru_18061E398, &ppvOuta) < 0 )
    {
      Service = sub_18006937C(punk, &IID_ICommDlgBrowser, (__int64)&stru_18061FC98, (__int64)riid, ppvOut);
      if ( Service < 0 )
        return (unsigned int)IUnknown_QueryService(punk, &SID_STopLevelBrowser, riid, ppvOut);
    }
    else
    {
      Service = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOuta + 104LL))(
                  ppvOuta,
                  &stru_180622280,
                  &punka);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryService(punka, &IID_IShellBrowser, riid, ppvOut);
        ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)Service;
}
