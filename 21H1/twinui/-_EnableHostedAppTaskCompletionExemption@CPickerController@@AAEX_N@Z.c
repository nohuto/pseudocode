/*
 * XREFs of ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AAEX_N@Z @ 0x103274AC
 * Callers:
 *     ?OnApplicationStateChanged@CPickerController@@UAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x103252B0 (-OnApplicationStateChanged@CPickerController@@UAGJPBGW4PLM_STATE_CHANGE@@@Z.c)
 *     ?OnStateChanged@CPickerController@@UAGJPBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x103255C0 (-OnStateChanged@CPickerController@@UAGJPBGW4PACKAGE_EXECUTION_STATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x103224CD (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIPickerVi.c)
 */

void __thiscall CPickerController::_EnableHostedAppTaskCompletionExemption(CPickerController *this, bool a2)
{
  CPickerController *v2; // esi
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // ecx
  int v8[3]; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v2 = this;
  v3 = 0;
  if ( *((_DWORD *)this + 131) )
  {
    v4 = 0;
    do
    {
      v5 = *((_DWORD *)v2 + 130);
      if ( !*(_BYTE *)(v4 + v5 + 8) )
      {
        v8[0] = 0;
        v9 = 0;
        if ( Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>((_DWORD *)(v4 + v5 + 4), v8) >= 0 )
        {
          v6 = *(_DWORD *)v8[0];
          if ( a2 )
            (*(void (__thiscall **)(_DWORD, int))(v6 + 32))(*(_DWORD *)(v6 + 32), v8[0]);
          else
            (*(void (__thiscall **)(_DWORD, int))(v6 + 28))(*(_DWORD *)(v6 + 28), v8[0]);
          v2 = this;
        }
        v9 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
      }
      ++v3;
      v4 += 12;
    }
    while ( v3 < *((_DWORD *)v2 + 131) );
  }
}
