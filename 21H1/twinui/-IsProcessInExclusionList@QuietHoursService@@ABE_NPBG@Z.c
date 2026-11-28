/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z @ 0x100AB040
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?find_last_path_segment@wil@@YGPBGPBG@Z @ 0x100AD3D6 (-find_last_path_segment@wil@@YGPBGPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ProcessInExclusionList@AAPBG@QuietHoursServiceTraceProvider@@SGXAAPBG@Z @ 0x10345C1F (--$ProcessInExclusionList@AAPBG@QuietHoursServiceTraceProvider@@SGXAAPBG@Z.c)
 */

char __thiscall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, wchar_t *a2)
{
  const wchar_t *v4; // eax
  const wchar_t *v5; // eax
  const wchar_t *v6; // ecx
  int v7; // esi
  const unsigned __int16 *last_path_segment; // eax
  int v9; // ebx
  wil *v10; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-18h]
  wchar_t *String1; // [esp+Ch] [ebp-10h]

  if ( a2 )
  {
    last_path_segment = wil::find_last_path_segment(v10, v11);
    v7 = *((_DWORD *)this + 62);
    v6 = last_path_segment;
    v9 = *((_DWORD *)this + 63);
    String1 = (wchar_t *)last_path_segment;
    while ( v7 != v9 )
    {
      if ( *(_DWORD *)(v7 + 20) >= 8u )
        v4 = *(const wchar_t **)v7;
      else
        v4 = (const wchar_t *)v7;
      if ( !__wcsicmp(v6, v4)
        || (*(_DWORD *)(v7 + 20) >= 8u ? (v5 = *(const wchar_t **)v7) : (v5 = (const wchar_t *)v7), !__wcsicmp(a2, v5)) )
      {
        QuietHoursServiceTraceProvider::ProcessInExclusionList<unsigned short const * &>(&a2);
        return 1;
      }
      v6 = String1;
      v7 += 24;
    }
  }
  return 0;
}
