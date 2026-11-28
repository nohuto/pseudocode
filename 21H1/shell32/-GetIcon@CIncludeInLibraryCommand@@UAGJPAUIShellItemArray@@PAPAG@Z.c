/*
 * XREFs of ?GetIcon@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98480
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     s_GetShellItemIcon @ 0x69C99439 (s_GetShellItemIcon.c)
 */

va_list __stdcall CIncludeInLibraryCommand::GetIcon(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  va_list ShellItemIcon; // edi
  unsigned __int16 *v4; // esi
  unsigned __int16 *v5; // ecx
  LPVOID pv[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  pv[0] = 0;
  v8 = 0;
  CoTaskMemFree(0);
  ShellItemIcon = (va_list)_AllocArray<unsigned short,CTCoAllocPolicy>(0x118u, pv);
  if ( (int)ShellItemIcon < 0 )
    goto LABEL_6;
  if ( *((_DWORD *)this + 2) )
  {
    ShellItemIcon = (va_list)s_GetShellItemIcon();
LABEL_6:
    v4 = (unsigned __int16 *)pv[0];
    goto LABEL_7;
  }
  v4 = (unsigned __int16 *)pv[0];
  ShellItemIcon = (va_list)StringCchPrintfW(
                             ShellItemIcon,
                             (unsigned __int16 *)pv[0],
                             280,
                             L"%s,%d",
                             L"%SystemRoot%\\System32\\imageres.dll",
                             -1001);
  if ( (int)ShellItemIcon >= 0 )
  {
    v5 = v4;
    v4 = 0;
    *a3 = v5;
  }
LABEL_7:
  v8 = 1;
  CoTaskMemFree(v4);
  return ShellItemIcon;
}
