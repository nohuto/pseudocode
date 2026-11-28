/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180009548
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180009420 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001380C (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800BB1E8 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultProgramsRegisteredHandlerByExtension(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CAssocHandler **a3)
{
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  __int64 result; // rax
  const unsigned __int16 *v9; // rdx
  int v10[4]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v11[40]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(a1, 0LL, L"Hidden", 0, v10);
  v7 = v10[0];
  if ( BOOLWithREGSAM < 0 )
    v7 = 0;
  if ( v7 )
    return 2147943555LL;
  result = SHRegGetStringEx(a1, L"FileAssociations", a2, 2, v11, 0x27u);
  if ( (int)result < 0 )
    return result;
  if ( !DynamicProgIdHelpers::IsProgIdEnabled((DynamicProgIdHelpers *)v11, v9) )
    return 2147943555LL;
  else
    return SHCreateCAssocHandler(64LL, a2, v11, a3);
}
