/*
 * XREFs of ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AAEXK@Z @ 0x101DCA0E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93a51dfc333d363ce4b194bf80d1aee3___::Run @ 0x101DCCD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93a51dfc333d363ce4b194bf80d1aee3___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 */

void __thiscall BroadcastDVRComponent::ProcessShowBroadcastUIForDeveloperTask(
        BroadcastDVRComponent *this,
        unsigned int a2)
{
  volatile signed __int32 *v3; // esi
  HWND *v4; // eax
  DWORD dwProcessId[3]; // [esp+18h] [ebp-10h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v3 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v4 = (HWND *)*((_DWORD *)this + 48);
  if ( v3 )
    _InterlockedIncrement(v3 + 1);
  v6 = 0;
  if ( v4 )
  {
    if ( *v4 )
    {
      dwProcessId[0] = 0;
      GetWindowThreadProcessId(*v4, dwProcessId);
      if ( dwProcessId[0] == a2 )
        BroadcastDVRComponent::ProcessCommandTask(this, 9);
    }
  }
  v6 = -1;
  if ( v3 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
}
