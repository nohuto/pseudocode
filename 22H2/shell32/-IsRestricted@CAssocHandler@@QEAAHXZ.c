/*
 * XREFs of ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x180012D6C
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18001295C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001380C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180012E00 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     IsProgramAccessEnabled @ 0x180013080 (IsProgramAccessEnabled.c)
 */

__int64 __fastcall CAssocHandler::IsRestricted(CAssocHandler *this)
{
  int v1; // edi

  v1 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    if ( (int)CAssocHandler::_EnsureAppPath(this) >= 0 )
      LOBYTE(v1) = (unsigned int)IsProgramAccessEnabled(*((LPCWSTR *)this + 27)) == 0;
    *((_DWORD *)this + 63) = v1;
  }
  return *((unsigned int *)this + 63);
}
