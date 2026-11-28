/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289D39
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CG_NPBGW4ACTIONID_STRING_TYPE@1@PAH@Z @ 0x10289CCF (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CG_NPBGW4ACTIONID_STRING_TYPE@1@PAH@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __thiscall CImmersiveOpenWithUI::_GetCheckBoxText(CImmersiveOpenWithUI *this, WCHAR *lpBuffer)
{
  int v3; // eax
  int v4; // eax
  int v6; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)lpBuffer = 0;
  v3 = *((_DWORD *)this + 69);
  if ( (v3 & 0x80u) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 44), 1, &v6) )
        v4 = v6;
      else
        v4 = 3120;
    }
    else
    {
      v4 = (*((_DWORD *)this + 69) & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v4 = 3131;
  }
  return SHFormatResMessageArgAlloc((int)&_ImageBase, v4, lpBuffer, *((_DWORD *)this + 44));
}
