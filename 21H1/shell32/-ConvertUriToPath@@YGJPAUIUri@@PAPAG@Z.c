/*
 * XREFs of ?ConvertUriToPath@@YGJPAUIUri@@PAPAG@Z @ 0x69BE1714
 * Callers:
 *     ?ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69BE20F3 (-ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall ConvertUriToPath(int a1, char **a2)
{
  int v3; // esi
  unsigned int v4; // kr00_4
  BSTR bstrString[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  bstrString[0] = 0;
  bstrString[4] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, BSTR *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         bstrString);
  if ( v3 >= 0 )
  {
    v4 = wcslen(bstrString[0]);
    v3 = _AllocStringWorker<CTCoAllocPolicy>(bstrString[0], v4, v4, a2);
  }
  SysFreeString(bstrString[0]);
  return v3;
}
