/*
 * XREFs of ?_InitAutorunIconLocation@CAutoplayHandler@@AAEJPAVCMtPtLocal@@@Z @ 0x69B52DB1
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561A2 (-GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z.c)
 */

int __thiscall CAutoplayHandler::_InitAutorunIconLocation(CAutoplayHandler *this, struct CMtPtLocal *a2)
{
  int result; // eax
  LPVOID *v4; // esi
  unsigned int v5; // kr00_4
  unsigned __int16 v6[272]; // [esp+4h] [ebp-224h] BYREF

  result = CMtPtLocal::GetAutorunIcon(a2, v6, 0x110u);
  if ( result >= 0 )
  {
    v4 = (LPVOID *)((char *)this + 20);
    CoTaskMemFree(*v4);
    v5 = wcslen(v6);
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v5, (char **)v4);
  }
  return result;
}
