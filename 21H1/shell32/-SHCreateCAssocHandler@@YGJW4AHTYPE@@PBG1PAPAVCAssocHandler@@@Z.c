/*
 * XREFs of ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z @ 0x69AB7DC0 (-GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58 (-_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandl.c)
 *     _SHCreateAssocHandler@16 @ 0x69ABBE10 (_SHCreateAssocHandler@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsRestricted@CAssocHandler@@QAEHXZ @ 0x69AB8B78 (-IsRestricted@CAssocHandler@@QAEHXZ.c)
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

int __stdcall SHCreateCAssocHandler(int a1, CAssocHandler **a2)
{
  signed int v2; // edi
  CAssocHandler *v3; // esi
  CAssocHandler *v5; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  *a2 = 0;
  v2 = _CreateAssocHandler(a1, &v5);
  if ( v2 >= 0 )
  {
    v3 = v5;
    if ( CAssocHandler::IsRestricted(v5, v2) )
    {
      (*(void (__thiscall **)(_DWORD, CAssocHandler *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
      return -2147467259;
    }
    else
    {
      *a2 = v3;
    }
  }
  return v2;
}
