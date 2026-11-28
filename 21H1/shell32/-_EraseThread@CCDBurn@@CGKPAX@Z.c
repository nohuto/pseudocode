/*
 * XREFs of ?_EraseThread@CCDBurn@@CGKPAX@Z @ 0x69A2EE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CloseBurnerView@CCDBurn@@AAEXXZ @ 0x69A2D035 (-_CloseBurnerView@CCDBurn@@AAEXXZ.c)
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 */

DWORD __thiscall CCDBurn::_EraseThread(void *this, CCDBurn *a2)
{
  HRESULT DiscRecorderForDrive; // edi
  HWND Parent; // eax
  HWND v4; // eax
  int v5; // ecx
  LPARAM v7; // [esp+0h] [ebp-48h]
  LPARAM v8; // [esp+0h] [ebp-48h]
  LPVOID ppv; // [esp+10h] [ebp-38h] BYREF
  struct IDiscMaster2 v10; // [esp+14h] [ebp-34h] BYREF
  _BYTE v11[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v12[28]; // [esp+28h] [ebp-20h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_EraseThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v13 = 0;
  ppv = 0;
  DiscRecorderForDrive = CoCreateInstance(
                           &CLSID_MsftDiscMaster2,
                           0,
                           0x4017u,
                           &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e,
                           &ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v10.lpVtbl = 0;
    LOBYTE(v13) = 1;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(
                             &v10,
                             (const unsigned __int16 *)v7,
                             (struct IDiscRecorder2 **)HIDWORD(v7));
    if ( DiscRecorderForDrive >= 0 )
    {
      CCDBurn::_CloseBurnerView(a2);
      DiscRecorderForDrive = CCDBurn::_EraseDisc(a2, (struct IDiscRecorder2 *)v10.lpVtbl);
    }
    LOBYTE(v13) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
  if ( !*((_DWORD *)a2 + 155) )
  {
    PSPropertyBag_WriteDWORD(*((IPropertyBag **)a2 + 152), L"HR", DiscRecorderForDrive);
    Parent = GetParent(*((HWND *)a2 + 153));
    PostMessageW(Parent, 0x470u, 0x200000000uLL, v7);
    v4 = GetParent(*((HWND *)a2 + 153));
    PostMessageW(v4, 0x471u, 1uLL, v8);
  }
  CCDBurn::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_EraseThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return 0;
}
