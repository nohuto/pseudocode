/*
 * XREFs of ?RestoreTaskCompletionCategory@CAppInstanceView@@UAGJXZ @ 0x1030EDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030633D (--$As@UIHostedApplicationTaskCompletion@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microso.c)
 */

int __stdcall CAppInstanceView::RestoreTaskCompletionCategory(CAppInstanceView *this)
{
  int v1; // esi
  int v3[3]; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  v3[0] = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 35) )
    v1 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
           (_DWORD *)this + 35,
           v3);
  else
    v1 = -2147467259;
  if ( v1 >= 0 )
    v1 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v3[0] + 12),
           v3[0],
           *((_DWORD *)this + 52));
  v4 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
  return v1;
}
