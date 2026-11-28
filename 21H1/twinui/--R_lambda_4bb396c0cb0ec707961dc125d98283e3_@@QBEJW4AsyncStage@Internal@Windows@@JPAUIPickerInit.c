/*
 * XREFs of ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A
 * Callers:
 *     ??$UnmarshalAndCall@$0A@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@AAEJABW4AsyncStage@12@AAJAAVCUpdateFilesAsyncVectorViewResult@@U?$sequence@$0A@@type_details@12@@Z @ 0x10329826 (--$UnmarshalAndCall@$0A@@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z.c)
 *     ??$BeginInvoke@V_lambda_e47c633596cbd43e994b8c67fba36387_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJ$$QAV_lambda_e47c633596cbd43e994b8c67fba36387_@@PAPAVCFilePickerInvoker@@@Z @ 0x10328F73 (--$BeginInvoke@V_lambda_e47c633596cbd43e994b8c67fba36387_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??0CPickerParameters@@QAE@XZ @ 0x1032A027 (--0CPickerParameters@@QAE@XZ.c)
 *     ??1CCallerInformation@@QAE@XZ @ 0x1032A4C1 (--1CCallerInformation@@QAE@XZ.c)
 *     ??1CPickerResults@@QAE@XZ @ 0x1032A586 (--1CPickerResults@@QAE@XZ.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ @ 0x1032B3B0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ.c)
 *     ?Clear@CPickerParameters@@QAEXXZ @ 0x1032B43D (-Clear@CPickerParameters@@QAEXXZ.c)
 *     ?Initialize@CUpdateFilesAsyncVectorViewResult@@QAEJABUPICKER_RESULTS@@@Z @ 0x1032C33E (-Initialize@CUpdateFilesAsyncVectorViewResult@@QAEJABUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z @ 0x1033CC82 (-Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z.c)
 */

int __thiscall _lambda_4bb396c0cb0ec707961dc125d98283e3_::operator()(
        int this,
        int a2,
        int a3,
        int a4,
        Windows::Internal::CResultBase *a5)
{
  Windows::Internal::CResultBase *v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // ecx
  LPVOID v11[8]; // [esp+10h] [ebp-C4h] BYREF
  char v12; // [esp+30h] [ebp-A4h]
  int v13; // [esp+38h] [ebp-9Ch] BYREF
  CUpdateFilesAsyncVectorViewResult *v14; // [esp+3Ch] [ebp-98h]
  _BYTE *v15; // [esp+40h] [ebp-94h] BYREF
  LPVOID *v16; // [esp+44h] [ebp-90h]
  int v17; // [esp+48h] [ebp-8Ch]
  CPickerInvoker *v18; // [esp+4Ch] [ebp-88h] BYREF
  _BYTE v19[128]; // [esp+50h] [ebp-84h] BYREF
  int v20; // [esp+D0h] [ebp-4h]

  v6 = a5;
  v14 = a5;
  if ( a2 == 1 )
  {
    v7 = a3;
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v19);
      v20 = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a4 + 12))(*(_DWORD *)(*(_DWORD *)a4 + 12), a4, v8);
      if ( v7 >= 0 )
      {
        v12 = 0;
        memset(v11, 0, sizeof(v11));
        LOBYTE(v20) = 1;
        v7 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)a4 + 16))(
               *(_DWORD *)(*(_DWORD *)a4 + 16),
               a4,
               v11);
        if ( v7 >= 0 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a4 + 20))(
                 *(_DWORD *)(*(_DWORD *)a4 + 20),
                 a4,
                 &v13);
          if ( v7 >= 0 )
          {
            v18 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
            v9 = *(_DWORD *)(this + 4);
            v15 = v19;
            v16 = v11;
            v17 = v13;
            v7 = CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_e47c633596cbd43e994b8c67fba36387_>(
                   v9,
                   (int)&v15,
                   (int *)&v18);
            if ( v7 >= 0 )
            {
              v15 = 0;
              v16 = 0;
              v17 = 0;
              LOBYTE(v20) = 3;
              v7 = CPickerInvoker::Show(v18, *(HWND *)this, (struct PICKER_RESULTS *)&v15);
              if ( v7 >= 0 )
                v7 = CUpdateFilesAsyncVectorViewResult::Initialize(v14, (const struct PICKER_RESULTS *)&v15);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(*(_DWORD *)(this + 4) + 20));
              CPickerResults::~CPickerResults((CPickerResults *)&v15);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          }
        }
        CCallerInformation::~CCallerInformation(v11);
      }
      v20 = 4;
      CPickerParameters::Clear((CPickerParameters *)v19);
      v20 = -1;
      v6 = v14;
    }
    return Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v7);
  }
  else if ( a2 == 2 )
  {
    return CAsyncForwarder<CFilePickerInvoker>::Cancel();
  }
  else
  {
    return a3;
  }
}
