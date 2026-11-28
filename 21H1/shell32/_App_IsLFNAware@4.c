/*
 * XREFs of _App_IsLFNAware@4 @ 0x69AA19D1
 * Callers:
 *     ?_CreateHKCUApplicationKey@@YGHPBGH@Z @ 0x69ABADA1 (-_CreateHKCUApplicationKey@@YGHPBGH@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 * Callees:
 *     _GetExeType@4 @ 0x698B4E31 (_GetExeType@4.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesValueExist@CAppPathReader@@QAEHPBG@Z @ 0x69A718C8 (-DoesValueExist@CAppPathReader@@QAEHPBG@Z.c)
 */

BOOL __thiscall App_IsLFNAware(const WCHAR *this)
{
  BOOL v2; // esi
  int ExeType; // eax
  unsigned int v4; // kr00_4
  int v6; // [esp+0h] [ebp-28h]
  HKEY v7[4]; // [esp+10h] [ebp-18h] BYREF
  char *v8; // [esp+20h] [ebp-8h] BYREF

  v2 = 0;
  ExeType = GetExeType(this, v6);
  if ( (_WORD)ExeType == 17744 || (_WORD)ExeType == 17742 && HIWORD(ExeType) >= 0x400u )
  {
    v7[1] = (HKEY)-1;
    v7[0] = 0;
    v2 = 1;
    v7[2] = 0;
    v7[3] = (HKEY)-1;
    v8 = 0;
    v4 = wcslen(this);
    if ( _AllocStringWorker<CTCoAllocPolicy>(this, v4, v4, &v8) >= 0 )
      v2 = !CAppPathReader::DoesValueExist(v7, L"UseShortName");
    CAppPathReader::~CAppPathReader((CAppPathReader *)v7);
  }
  return v2;
}
