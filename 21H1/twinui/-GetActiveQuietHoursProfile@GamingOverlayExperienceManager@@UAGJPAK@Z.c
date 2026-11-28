/*
 * XREFs of ?GetActiveQuietHoursProfile@GamingOverlayExperienceManager@@UAGJPAK@Z @ 0x1026DA80
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5 (--$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge GamingOverlayExperienceManager::GetActiveQuietHoursProfile@<eax>(
        int a1@<ecx>,
        unsigned int a2@<edi>,
        GamingOverlayExperienceManager *this,
        _DWORD *Buffer)
{
  void *v5; // eax
  void *v6; // edi
  const char *v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( Buffer )
  {
    HIBYTE(v9) = 0;
    v5 = (void *)wil::wnf_query_nothrow<unsigned long>(
                   &WNF_SHEL_QUIETHOURS_ACTIVE_PROFILE_CHANGED,
                   (char *)&v9 + 3,
                   Buffer,
                   a1);
    v6 = v5;
    if ( (int)v5 >= 0 )
    {
      if ( !HIBYTE(v9) )
        *Buffer = 0;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        3276,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v5,
        a2,
        v8,
        (int)v9);
      return (int)v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      3273,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      (unsigned int)v8,
      v9,
      savedregs);
    return -2147467261;
  }
}
