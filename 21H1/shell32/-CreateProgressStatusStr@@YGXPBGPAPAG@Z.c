/*
 * XREFs of ?CreateProgressStatusStr@@YGXPBGPAPAG@Z @ 0x69C5BE74
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

void __fastcall CreateProgressStatusStr(int a1, char **a2)
{
  int v3; // eax
  WCHAR *v4; // esi
  _WORD *v5; // ecx
  int v6; // edx
  HINSTANCE v8; // [esp-Ch] [ebp-18h]

  v8 = g_hinst;
  *a2 = 0;
  v3 = ShellConstructMessageStringW((int)v8, 5971, a1);
  v4 = (WCHAR *)v3;
  if ( v3 )
  {
    v5 = (_WORD *)v3;
    v6 = v3 + 2;
    while ( *v5++ )
      ;
    _AllocStringWorker<CTCoAllocPolicy>(v4, ((int)v5 - v6) >> 1, ((int)v5 - v6) >> 1, a2);
    LocalFree(v4);
  }
}
