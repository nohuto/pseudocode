/*
 * XREFs of ?CreateSyncEventName@@YGJPBG0PAPAG@Z @ 0x103D74B3
 * Callers:
 *     ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555 (-_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge CreateSyncEventName@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  unsigned __int16 *v6; // ecx
  unsigned __int16 v7; // dx
  unsigned int v8; // kr00_4
  unsigned __int16 v9[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a3 = 0;
  result = StringCchPrintfW(v9, 0x104u, L"Local\\%s_%s", a1, a2);
  if ( result >= 0 )
  {
    v6 = v9;
    if ( v9[0] )
    {
      v7 = v9[0];
      do
      {
        if ( v7 == 92 )
          *v6 = 47;
        v7 = *++v6;
      }
      while ( *v6 );
    }
    v8 = wcslen(v9);
    return _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v8, a3);
  }
  return result;
}
