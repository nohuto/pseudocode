/*
 * XREFs of ?v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z @ 0x1033AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AAJ@FilePickerTelemetryDesktop@@SGXAAJ@Z @ 0x1032E45D (--$Shell_Desktop_Picker_Save_Error@AAJ@FilePickerTelemetryDesktop@@SGXAAJ@Z.c)
 *     ?GetOpenDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x103317C9 (-GetOpenDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x10331AFD (-GetSaveDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z.c)
 */

int __thiscall CFilePickerController::v_GetCFDResults(CFilePickerController *this, struct IShellItemArray **a2)
{
  int Instance; // esi
  int v4; // edx
  int v5; // eax
  int v6; // eax
  void *SaveDialogResults; // esi
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  ppv[0] = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0,
               3u,
               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance < 0 )
  {
    v4 = 837;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (void *)Instance,
      v9,
      v10,
      v11);
    goto LABEL_19;
  }
  v5 = **((_DWORD **)this + 38);
  if ( !v5 )
  {
    Instance = (int)CFilePickerController::GetOpenDialogResults(this, (struct IObjectCollection *)ppv[0]);
    if ( Instance < 0 )
    {
      v4 = 842;
      goto LABEL_17;
    }
    Instance = (*(int (__thiscall **)(char *))(*((_DWORD *)this + 6) + 84))((char *)this + 24);
    if ( Instance < 0 )
    {
      v4 = 845;
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    SaveDialogResults = CFilePickerController::GetSaveDialogResults(
                          (struct IShellItem **)this,
                          (struct IObjectCollection *)ppv[0]);
    v12 = (int)SaveDialogResults;
    FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>(&v12);
    if ( (int)SaveDialogResults < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        852,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        SaveDialogResults,
        v9,
        v10,
        v11);
      Instance = v12;
      goto LABEL_19;
    }
    Instance = (*(int (__thiscall **)(char *))(*((_DWORD *)this + 6) + 84))((char *)this + 24);
    if ( Instance < 0 )
    {
      v4 = 855;
      goto LABEL_17;
    }
LABEL_15:
    Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                 **(_DWORD **)ppv[0],
                 ppv[0],
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    if ( Instance >= 0 )
    {
      Instance = 0;
      goto LABEL_19;
    }
    v4 = 866;
    goto LABEL_17;
  }
  if ( v6 != 2 )
    goto LABEL_15;
  Instance = -2147023728;
LABEL_19:
  v14 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  return Instance;
}
