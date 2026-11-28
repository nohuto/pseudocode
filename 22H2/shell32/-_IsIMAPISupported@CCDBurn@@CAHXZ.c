/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x1800D7E38
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D7B40 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801EA160 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800D7EAC (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( (int)CCDBurn::_CreateDiscMaster(&ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v0;
}
