/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W3AGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x699AB820 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W3AGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1AFC (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991D8AB (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QAEXPBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x6991D94E (-StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QAEXPBG0W4ASSOCIATIONTYPE@@W4ASSOC.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6991DBC5 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69962A31 (-_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 *     ??1?$CAutoHandle@PAX@@QAE@XZ @ 0x6996ED74 (--1-$CAutoHandle@PAX@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD1A (--_GRefAndObject@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_ea_69ABFD1A.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC27F9 (-_QueryCurrentHKCUMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC2840 (-_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 */

int __stdcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentHKCUMachineDefault; // edi
  DWORD CurrentProcessId; // eax
  HANDLE v7; // esi
  signed int LastError; // eax
  bool v9; // sf
  const unsigned __int16 *v10; // esi
  const unsigned __int16 *v11; // ecx
  int CurrentUserDefault; // eax
  char v13; // al
  void *v14; // esi
  HANDLE ProcessHeap; // eax
  void *v16; // esi
  HANDLE v17; // eax
  struct OpenWithLogging *v18; // eax
  size_t v20; // [esp-4h] [ebp-300h]
  const struct _GUID *v21; // [esp+0h] [ebp-2FCh]
  enum ASSOCIATIONTYPE v22; // [esp+0h] [ebp-2FCh]
  char *v23; // [esp+4h] [ebp-2F8h]
  unsigned __int16 **v24; // [esp+4h] [ebp-2F8h]
  int v25; // [esp+8h] [ebp-2F4h]
  void **v26; // [esp+18h] [ebp-2E4h] BYREF
  _DWORD v27[3]; // [esp+1Ch] [ebp-2E0h] BYREF
  int v28; // [esp+28h] [ebp-2D4h]
  _DWORD *v29; // [esp+2Ch] [ebp-2D0h]
  int *v30; // [esp+30h] [ebp-2CCh]
  int v31; // [esp+34h] [ebp-2C8h] BYREF
  char v32; // [esp+38h] [ebp-2C4h]
  GUID ActivityId; // [esp+3Ch] [ebp-2C0h] BYREF
  _DWORD v34[2]; // [esp+5Ch] [ebp-2A0h] BYREF
  LPVOID v35; // [esp+64h] [ebp-298h]
  char v36; // [esp+68h] [ebp-294h]
  int v37; // [esp+6Ch] [ebp-290h]
  int v38; // [esp+70h] [ebp-28Ch]
  _BYTE v39[80]; // [esp+74h] [ebp-288h] BYREF
  LPVOID lpMem; // [esp+C4h] [ebp-238h]
  int v41; // [esp+C8h] [ebp-234h]
  int v42; // [esp+CCh] [ebp-230h]
  void *v43; // [esp+D0h] [ebp-22Ch]
  HANDLE v44; // [esp+D8h] [ebp-224h] BYREF
  void *v45; // [esp+DCh] [ebp-220h] BYREF
  WCHAR ImageFileName[268]; // [esp+E0h] [ebp-21Ch] BYREF
  int v47; // [esp+2F8h] [ebp-4h]

  CurrentHKCUMachineDefault = -2147024809;
  v45 = a2;
  if ( !a2 || !a5 )
    return CurrentHKCUMachineDefault;
  *a5 = 0;
  ImageFileName[0] = 0;
  CurrentProcessId = GetCurrentProcessId();
  v7 = OpenProcess(0x410u, 0, CurrentProcessId);
  v44 = v7;
  v47 = 0;
  if ( v7 )
  {
    if ( !K32GetProcessImageFileNameW(v7, ImageFileName, 0x104u) )
    {
      LastError = GetLastError();
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v9 = LastError < 0;
      }
      if ( !v9 )
        LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
        (void *)LastError,
        HIDWORD(v20),
        v23,
        v25);
      v47 = -1;
      CAutoHandle<void *>::~CAutoHandle<void *>(&v44);
      v10 = a2;
      goto LABEL_15;
    }
    v47 = 1;
    if ( v7 != (HANDLE)-1 )
      CloseHandle(v7);
    v47 = -1;
  }
  else
  {
    wil::details::GetLastErrorFailHr((wil::details *)HIDWORD(v20));
    v47 = -1;
    CAutoHandle<void *>::~CAutoHandle<void *>(&v44);
  }
  v10 = (const unsigned __int16 *)v45;
LABEL_15:
  v34[1] = "QueryCurrentDefaultActivity";
  v27[0] = 0;
  v27[1] = &v26;
  v29 = v34;
  LODWORD(v20) = 80;
  v30 = &v31;
  v27[2] = 0;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v36 = 0;
  v34[0] = 0;
  v35 = 0;
  v37 = 1;
  v38 = 0;
  lpMem = 0;
  memset(v39, 0, v20);
  v26 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  v41 = 0;
  v42 = 0;
  v43 = 0;
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    (OpenWithTelemetry::QueryCurrentDefaultActivity *)&v26,
    v11,
    v10,
    a3,
    a4);
  v47 = 2;
  if ( a4 == AL_MACHINE )
    goto LABEL_26;
  if ( a4 != AL_EFFECTIVE )
  {
    if ( a4 != AL_USER )
      goto LABEL_29;
    CurrentUserDefault = _QueryCurrentUserDefault(
                           (const unsigned __int16 *)a5,
                           (enum ASSOCIATIONTYPE)v21,
                           (unsigned __int16 **)v23);
    goto LABEL_27;
  }
  if ( a3 != AT_STARTMENUCLIENT && a3 != AT_MIMETYPE )
  {
    v45 = 0;
    LOBYTE(v47) = 3;
    CurrentHKCUMachineDefault = AssocElemCreateForClass(
                                  &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                  (const unsigned __int16 *)&v45,
                                  v21,
                                  (void **)v23);
    if ( CurrentHKCUMachineDefault >= 0 )
      CurrentHKCUMachineDefault = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, unsigned __int16 **))(*(_DWORD *)v45 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v45 + 12),
                                    v45,
                                    458756,
                                    0,
                                    a5);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v45);
    goto LABEL_28;
  }
  CurrentHKCUMachineDefault = _QueryCurrentUserDefault(
                                (const unsigned __int16 *)a5,
                                (enum ASSOCIATIONTYPE)v21,
                                (unsigned __int16 **)v23);
  if ( CurrentHKCUMachineDefault != -2147024894 )
    goto LABEL_29;
  CurrentHKCUMachineDefault = _QueryCurrentHKCUMachineDefault((const unsigned __int16 *)a5, v22, v24);
  if ( CurrentHKCUMachineDefault < 0 )
  {
LABEL_26:
    CurrentUserDefault = _QueryCurrentHKLMMachineDefault(
                           (const unsigned __int16 *)a5,
                           (enum ASSOCIATIONTYPE)v21,
                           (unsigned __int16 **)v23);
LABEL_27:
    CurrentHKCUMachineDefault = CurrentUserDefault;
  }
LABEL_28:
  if ( CurrentHKCUMachineDefault == -2147024894 )
  {
LABEL_31:
    v13 = 0;
    goto LABEL_32;
  }
LABEL_29:
  if ( CurrentHKCUMachineDefault == -2147023741 )
    goto LABEL_31;
  v13 = 1;
LABEL_32:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v26,
    v13 != 0 ? CurrentHKCUMachineDefault : 0);
  v26 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  if ( v43 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v43, 0xFFFFFFFF) && v43 )
      wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        v43,
        (int)v43);
    v43 = 0;
  }
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) )
    {
      v14 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
    lpMem = 0;
    v41 = 0;
  }
  if ( v36 )
  {
    v16 = v35;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v16);
    v36 = 0;
  }
  v35 = 0;
  if ( v31 == 1 )
  {
    v31 = 2;
    v18 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v18 + 1), &ActivityId);
  }
  v31 = 3;
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  if ( CurrentHKCUMachineDefault == -2147024894 )
    return -2147023741;
  return CurrentHKCUMachineDefault;
}
