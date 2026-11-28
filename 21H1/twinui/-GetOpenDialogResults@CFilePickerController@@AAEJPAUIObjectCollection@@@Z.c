/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AAEJPAUIObjectCollection@@@Z @ 0x103317C9
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z @ 0x1033AE90 (-v_GetCFDResults@CFilePickerController@@MAEJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CFilePickerController::GetOpenDialogResults(CFilePickerController *this, struct IObjectCollection *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  void *v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // edx
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+8h] [ebp-24h]
  unsigned int v15; // [esp+10h] [ebp-1Ch] BYREF
  int v16; // [esp+14h] [ebp-18h] BYREF
  int v17; // [esp+18h] [ebp-14h] BYREF
  int v18[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v19; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v16 = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v3 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 152))(
                 ***((_DWORD ***)this + 152),
                 *((_DWORD *)this + 152),
                 &_GUID_d57c7288_d4ad_4768_be02_9d969532d960,
                 &v16);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v17 = 0;
    LOBYTE(v19) = 1;
    v5 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 108))(
                   *(_DWORD *)(*(_DWORD *)v5 + 108),
                   v5,
                   &v17);
    if ( (int)v6 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v17 + 28))(
                     *(_DWORD *)(*(_DWORD *)v17 + 28),
                     v17,
                     &v15);
      v4 = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          749,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v8,
          v12,
          v13,
          v14);
        goto LABEL_6;
      }
      v9 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v18[0] = 0;
          LOBYTE(v19) = 2;
          v10 = v17;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
          v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v10 + 32))(
                         *(_DWORD *)(*(_DWORD *)v10 + 32),
                         v10,
                         v9,
                         v18);
          if ( (int)v4 < 0 )
            break;
          v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, int))a2->lpVtbl->AddObject)(
                         a2->lpVtbl->AddObject,
                         a2,
                         v18[0]);
          if ( (int)v4 < 0 )
          {
            v11 = 755;
            goto LABEL_17;
          }
          LOBYTE(v19) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
          if ( ++v9 >= v15 )
            goto LABEL_5;
        }
        v11 = 754;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          v11,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v4,
          v12,
          v13,
          v14);
        LOBYTE(v19) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v18);
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v6,
        v12,
        v13,
        v14);
    }
LABEL_5:
    v4 = 0;
LABEL_6:
    LOBYTE(v19) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    737,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v3,
    v12,
    v13,
    v14);
LABEL_7:
  v19 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v4;
}
