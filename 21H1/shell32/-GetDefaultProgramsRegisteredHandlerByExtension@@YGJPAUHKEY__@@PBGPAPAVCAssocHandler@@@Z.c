/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z @ 0x69AB7DC0
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QAEHPAPAVCAssocHandler@@@Z @ 0x69AB8C55 (-Next@CDefaultProgramsMatches@@QAEHPAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z @ 0x699892D9 (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z.c)
 *     ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56 (-SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 */

LSTATUS __userpurge GetDefaultProgramsRegisteredHandlerByExtension@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        HKEY a3,
        const unsigned __int16 *a4,
        struct CAssocHandler **a5)
{
  int v5; // esi
  LSTATUS result; // eax
  unsigned int v9; // [esp+0h] [ebp-68h]
  unsigned __int16 *v10; // [esp+0h] [ebp-68h]
  int *v11; // [esp+4h] [ebp-64h]
  unsigned int v12; // [esp+4h] [ebp-64h]
  unsigned __int16 v13[2]; // [esp+10h] [ebp-58h] BYREF
  _WORD pvData[40]; // [esp+14h] [ebp-54h] BYREF

  v5 = 0;
  *(_DWORD *)a3 = 0;
  if ( (SHRegGetBOOLWithREGSAM(0, a2, L"Hidden", 0, v13, v9, v11) & 0x80000000) == 0 )
    v5 = *(_DWORD *)v13;
  if ( v5 )
    return -2147023741;
  result = SHRegGetStringEx(L"FileAssociations", a2, a1, 2u, pvData, 0x27u, v10, v12);
  if ( result < 0 )
    return result;
  if ( !DynamicProgIdHelpers::IsProgIdEnabled(pvData) )
    return -2147023741;
  else
    return SHCreateCAssocHandler(64, a1, pvData, a3);
}
