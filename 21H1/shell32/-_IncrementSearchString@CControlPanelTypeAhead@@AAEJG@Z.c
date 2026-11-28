/*
 * XREFs of ?_IncrementSearchString@CControlPanelTypeAhead@@AAEJG@Z @ 0x69C5AAB7
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C5A779 (-OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CControlPanelTypeAhead::_IncrementSearchString(CControlPanelTypeAhead *this, unsigned __int16 a2)
{
  char v3; // bl
  int v4; // ecx
  int result; // eax
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *((_DWORD *)this + 4)) > 0x3E8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 4);
    v3 = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_TypeAheadSearch_Timeout_Info,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
  }
  *((_DWORD *)this + 4) = GetMessageTime();
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_DWORD *)this + 1,
             (const unsigned __int16 *)this,
             &a2,
             1u);
  if ( result >= 0 )
    return v3 == 0;
  return result;
}
