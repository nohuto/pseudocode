/*
 * XREFs of ?CPL_StrStrI@@YGPBGPBG0@Z @ 0x69AF06B4
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 */

const unsigned __int16 *__fastcall CPL_StrStrI(const WCHAR *a1, const WCHAR *a2)
{
  const WCHAR *v2; // esi
  const WCHAR *v3; // ebx
  int NLSString; // eax
  const WCHAR *v6; // eax
  int v7; // ecx
  LCID Locale; // [esp+Ch] [ebp-8h]
  DWORD dwFindNLSStringFlags; // [esp+10h] [ebp-4h]

  v2 = a1;
  v3 = 0;
  if ( a1 && *a1 && a2 && *a2 )
  {
    dwFindNLSStringFlags = 134414337;
    if ( !GetSystemDiacriticSensitivity() )
      dwFindNLSStringFlags = 134414369;
    Locale = GetThreadLocale();
    NLSString = FindNLSString(Locale, dwFindNLSStringFlags, v2, -1, a2, -1, 0);
    do
    {
      if ( NLSString == -1 )
        break;
      v6 = &v2[NLSString];
      if ( v6 == v2 || (v7 = *(v6 - 1), v7 == 32) || v7 == 59 )
        v3 = v6;
      else
        v2 = v6 + 1;
      NLSString = FindNLSString(Locale, dwFindNLSStringFlags, v2, -1, a2, -1, 0);
    }
    while ( !v3 );
  }
  return v3;
}
