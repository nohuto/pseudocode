/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E2FD
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YGKPAX@Z @ 0x69D0E7E0 (-_ExecSimpleDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987a92___ @ 0x69D0E397 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x69D0E3FE (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@UIPopupCommand@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_dc63440da40ed0c0be0873d0b8987a92___(
        _DWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4)
{
  CBaseCommandHandler *v6; // eax
  CBaseCommandHandler *v7; // esi
  int v8; // edi

  *a1 = 0;
  v6 = (CBaseCommandHandler *)operator new(0x20u);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>(v6);
  *(_DWORD *)v7 = &CLambdaCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_DWORD *)v7 + 4) = 0;
  *((_DWORD *)v7 + 5) = 0;
  *((_DWORD *)v7 + 6) = 0;
  *((_DWORD *)v7 + 7) = 0;
  *((_DWORD *)v7 + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  v8 = CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_dc63440da40ed0c0be0873d0b8987a92___(
         v7,
         *a2,
         *a3,
         a4);
  if ( v8 >= 0 )
    v8 = (**(int (__thiscall ***)(_DWORD, CBaseCommandHandler *, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_4452ce09_0488_4ca7_a896_c4f140907549,
           a1);
  (*(void (__thiscall **)(_DWORD, CBaseCommandHandler *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v8;
}
