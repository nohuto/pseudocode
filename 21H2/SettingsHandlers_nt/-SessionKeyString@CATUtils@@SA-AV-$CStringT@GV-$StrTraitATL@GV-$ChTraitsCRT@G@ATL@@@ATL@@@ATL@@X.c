/*
 * XREFs of ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801DDD80
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D8F90 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1801D9EC8 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x1801DCD6C (-DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801DD56C (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801D6680 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801D77CC (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _o__ltow_s_0 @ 0x1802280FA (_o__ltow_s_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CATUtils::SessionKeyString(__int64 *a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v3; // rcx
  DWORD pSessionId[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  __int64 *v7; // [rsp+30h] [rbp-38h]
  wchar_t Buffer[12]; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2LL;
  v7 = a1;
  pSessionId[0] = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\Session");
  pSessionId[1] = 1;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, pSessionId) && !o__ltow_s_0(pSessionId[0], Buffer, 0xCuLL, 10) )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Buffer[v3] );
    ATL::CSimpleStringT<unsigned short,0>::Append(a1, Buffer, v3);
  }
  return a1;
}
