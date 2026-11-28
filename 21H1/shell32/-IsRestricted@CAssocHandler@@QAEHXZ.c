/*
 * XREFs of ?IsRestricted@CAssocHandler@@QAEHXZ @ 0x69AB8B78
 * Callers:
 *     ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56 (-SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066 (-_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z.c)
 * Callees:
 *     _IsProgramAccessEnabled@4 @ 0x69A65B02 (_IsProgramAccessEnabled@4.c)
 *     ?_EnsureAppPath@CAssocHandler@@AAEJXZ @ 0x69ABAF04 (-_EnsureAppPath@CAssocHandler@@AAEJXZ.c)
 */

int __usercall CAssocHandler::IsRestricted@<eax>(CAssocHandler *this@<ecx>, unsigned int a2@<edi>)
{
  if ( !*((_BYTE *)this + 128) )
  {
    *((_BYTE *)this + 128) = 1;
    *((_DWORD *)this + 33) = CAssocHandler::_EnsureAppPath(this) >= 0
                          && IsProgramAccessEnabled(*((LPCWSTR *)this + 27), a2, (const unsigned __int16 *)this) == 0;
  }
  return *((_DWORD *)this + 33);
}
