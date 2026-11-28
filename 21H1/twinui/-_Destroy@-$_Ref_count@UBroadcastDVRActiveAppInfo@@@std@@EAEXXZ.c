/*
 * XREFs of ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100BA320
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(_DWORD *this)
{
  int v1; // edi
  int v2; // ecx

  v1 = this[3];
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 56);
    if ( v2 )
    {
      *(_DWORD *)(v1 + 56) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
    if ( *(_DWORD *)(v1 + 40) )
      WindowsDeleteString(*(HSTRING *)(v1 + 40));
    operator delete((void *)v1);
  }
}
