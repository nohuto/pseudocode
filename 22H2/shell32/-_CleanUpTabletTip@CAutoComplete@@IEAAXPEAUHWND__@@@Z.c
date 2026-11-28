/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F1104
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F59D8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F10D8 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1830 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v3; // rbx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 1376);
  if ( *((_QWORD *)this + 172) )
  {
    v4 = 0LL;
    if ( CAutoComplete::QueryInterface(this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v3 + 32LL))(*v3, a2, v4);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(v3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  }
}
