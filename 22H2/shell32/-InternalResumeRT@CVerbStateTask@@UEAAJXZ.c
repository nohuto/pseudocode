/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x18002B410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  int RegDataDrivenCommand; // ebx
  IUnknown *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-20h] BYREF
  void *v8; // [rsp+48h] [rbp-18h] BYREF
  void *v9; // [rsp+50h] [rbp-10h] BYREF

  punk = 0LL;
  RegDataDrivenCommand = GetRegDataDrivenCommand(
                           0LL,
                           *((_QWORD *)this + 11),
                           *((_QWORD *)this + 12),
                           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                           &punk);
  if ( RegDataDrivenCommand >= 0 )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 14) )
    {
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 112),
                               &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                               &v9,
                               1);
      if ( RegDataDrivenCommand >= 0 )
      {
        v8 = 0LL;
        if ( *((_QWORD *)this + 15) )
        {
          v8 = 0LL;
          RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                   (CVerbStateTask *)((char *)this + 120),
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &v8,
                                   1);
        }
        v3 = 0LL;
        punkSite = 0LL;
        if ( RegDataDrivenCommand >= 0 )
        {
          if ( *((_QWORD *)this + 13) )
          {
            punkSite = 0LL;
            RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                     (CVerbStateTask *)((char *)this + 104),
                                     &GUID_00000000_0000_0000_c000_000000000046,
                                     (void **)&punkSite,
                                     1);
            v3 = punkSite;
          }
          if ( RegDataDrivenCommand >= 0 )
          {
            IUnknown_SetSite(punk, v3);
            v5 = 1;
            ((void (__fastcall *)(IUnknown *, void *, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(
              punk,
              v8,
              1LL,
              &v5);
            if ( !*((_DWORD *)this + 16) )
              RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                                       v9,
                                       *((unsigned int *)this + 20),
                                       v5);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkSite);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
      }
    }
    else
    {
      RegDataDrivenCommand = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)RegDataDrivenCommand;
}
