/*
 * XREFs of ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AEAAJPEAUHKEY__@@PEAPEAUIQuerySource@@@Z @ 0x18036DB44
 * Callers:
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z @ 0x18036DAC8 (-_GetHandlerQuerySource@CAutoplayHandler@@AEAAJPEAPEAUIQuerySource@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayHandler::_GetHandlerQuerySourceEx(
        CAutoplayHandler *this,
        HKEY a2,
        struct IQuerySource **a3)
{
  int v5; // ebx
  struct IQuerySource *v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = QuerySourceCreateFromKey(
         a2,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\Handlers",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v7);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           *((_QWORD *)this + 2),
           &v8);
    if ( v5 < 0 )
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v7 + 16LL))(v7);
    else
      *a3 = v7;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return (unsigned int)v5;
}
