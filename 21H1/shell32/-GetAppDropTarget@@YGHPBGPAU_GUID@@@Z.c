/*
 * XREFs of ?GetAppDropTarget@@YGHPBGPAU_GUID@@@Z @ 0x69B5FBC7
 * Callers:
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCLSIDValue@CAppPathReader@@QAEJPBGPAU_GUID@@@Z @ 0x69A7191B (-GetCLSIDValue@CAppPathReader@@QAEJPBGPAU_GUID@@@Z.c)
 */

int __fastcall GetAppDropTarget(const WCHAR *a1, struct _GUID *a2)
{
  const WCHAR *v3; // edi
  int v4; // esi
  _WORD *v5; // edx
  const unsigned __int16 *v7; // ecx
  HKEY v9[4]; // [esp+10h] [ebp-24h] BYREF
  char *v10[5]; // [esp+20h] [ebp-14h] BYREF

  v3 = a1;
  v9[1] = (HKEY)-1;
  v4 = 0;
  v9[3] = (HKEY)-1;
  v9[0] = 0;
  v9[2] = 0;
  v10[0] = 0;
  v10[4] = 0;
  v5 = a1 + 1;
  while ( *a1++ )
    ;
  if ( _AllocStringWorker<CTCoAllocPolicy>(v3, a1 - v5, a1 - v5, v10) >= 0
    && CAppPathReader::GetCLSIDValue(v9, v7, a2) >= 0 )
  {
    v4 = 1;
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)v9);
  return v4;
}
