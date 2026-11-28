/*
 * XREFs of ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801F1F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800D7EAC (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D8220 (-Release@CCDBurn@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801EF854 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x1801F1CC8 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F3414 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_EraseThread(CCDBurn *this, __int64 a2, __int64 a3)
{
  signed int DiscRecorderForDrive; // edi
  HWND Parent; // rax
  HWND v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IDiscRecorder2 *v11[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CDBurn_EraseThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  ppv = 0LL;
  DiscRecorderForDrive = CCDBurn::_CreateDiscMaster(&ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v11[0] = 0LL;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(
                             (struct IDiscMaster2 *)ppv,
                             (const unsigned __int16 *)this + 66,
                             v11);
    if ( DiscRecorderForDrive >= 0 )
    {
      CCDBurn::_CloseBurnerView(this);
      DiscRecorderForDrive = CCDBurn::_EraseDisc(this, v11[0]);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v11);
  }
  if ( !*((_DWORD *)this + 178) )
  {
    PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", DiscRecorderForDrive);
    Parent = GetParent(*((HWND *)this + 87));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v6 = GetParent(*((HWND *)this + 87));
    PostMessageW(v6, 0x471u, 1uLL, 0LL);
  }
  CCDBurn::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_CDBurn_EraseThread_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 0LL;
}
