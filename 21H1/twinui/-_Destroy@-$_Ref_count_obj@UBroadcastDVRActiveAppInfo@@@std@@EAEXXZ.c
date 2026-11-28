/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EAEXXZ @ 0x100ABCF0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(int this)
{
  int v2; // ecx
  HRESULT result; // eax

  v2 = *(_DWORD *)(this + 72);
  if ( v2 )
  {
    *(_DWORD *)(this + 72) = 0;
    result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( *(_DWORD *)(this + 56) )
    return WindowsDeleteString(*(HSTRING *)(this + 56));
  return result;
}
