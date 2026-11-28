/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z @ 0x103B1FAF
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJPAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PAVWeakRef@01@@Z @ 0x101A3482 (--$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YGJ.c)
 *     ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QAEJXZ @ 0x103B0DB5 (-DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QAEJXZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z @ 0x103B3F69 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z.c)
 */

int __thiscall Windows::Internal::AsyncWindowOperation::ManageStage(int *this, int a2, int a3, _DWORD ***a4)
{
  int v5; // edi
  int v6; // eax
  _DWORD **v7; // esi
  int *v8; // eax
  int v9; // esi
  int CallerOwnerWindow; // eax
  int v11; // ecx
  int v12; // eax
  bool v14; // [esp+0h] [ebp-18h]
  HWND *v15; // [esp+4h] [ebp-14h]
  int v16; // [esp+Ch] [ebp-Ch]
  int *v17; // [esp+10h] [ebp-8h] BYREF
  int v18; // [esp+14h] [ebp-4h]

  v5 = a3;
  v6 = this[1] & 2;
  v18 = v6;
  if ( a3 < 0 )
    goto LABEL_16;
  if ( a2 )
  {
    v11 = v6;
    goto LABEL_12;
  }
  v17 = this + 3;
  v7 = *a4;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  v5 = Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(v7, v8);
  if ( v5 < 0 )
    goto LABEL_16;
  v9 = this[2];
  if ( v9 )
  {
    v16 = this[3];
    if ( *(_DWORD *)(v9 + 52) != v16 )
    {
      v17 = (int *)this[3];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v17);
      v17 = *(int **)(v9 + 52);
      *(_DWORD *)(v9 + 52) = v16;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&v17);
    }
  }
  if ( *this )
  {
    v11 = v18;
    goto LABEL_12;
  }
  CallerOwnerWindow = Windows::Internal::AsyncWindowOperation::s_GetCallerOwnerWindow(v14, v15);
  v11 = v18;
  v5 = CallerOwnerWindow;
  if ( CallerOwnerWindow < 0 )
  {
    v5 = v18 == 0 ? CallerOwnerWindow : 0;
LABEL_12:
    if ( v5 < 0 || a2 )
      goto LABEL_16;
  }
  if ( !v11 )
    v5 = Windows::Internal::AsyncWindowOperation::DisableWindowNow((Windows::Internal::AsyncWindowOperation *)this);
LABEL_16:
  v12 = this[2];
  if ( v12 && (v5 < 0 || a2 == 1) )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(v12 + 4) + 16))(*(_DWORD *)(*(_DWORD *)(v12 + 4) + 16), v12 + 4);
  return v5;
}
