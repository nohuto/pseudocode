/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703FB
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703C9 (-_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     _SHRegGetStringValueMergeWow64@20 @ 0x69CEC68F (_SHRegGetStringValueMergeWow64@20.c)
 */

int __thiscall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  int String; // esi
  unsigned int v4; // kr00_4
  unsigned int v6; // kr04_4
  void *v7; // [esp-4h] [ebp-330h]
  LPVOID pv; // [esp+10h] [ebp-31Ch] BYREF
  WCHAR pvData[260]; // [esp+14h] [ebp-318h] BYREF
  unsigned __int16 v10[134]; // [esp+21Ch] [ebp-110h] BYREF
  int v11; // [esp+328h] [ebp-4h]

  String = CAssocShellVerbElement::QueryString((int)this + 4, 33619975, 0, a2);
  if ( String < 0 )
  {
    pv = 0;
    v11 = 0;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW((va_list)this, v10, 128, L"CLSID\\%s\\InProcServer32", pv);
      if ( SHRegGetStringValueMergeWow64(*((_DWORD *)this + 38), 0, pvData, 260) < 0 )
      {
        StringCchPrintfW((va_list)this, v10, 128, L"CLSID\\%s\\LocalServer32", pv);
        String = SHRegGetStringValueMergeWow64(*((_DWORD *)this + 38), 0, pvData, 260);
        if ( String >= 0 )
        {
          v6 = wcslen(pvData);
          String = _AllocStringWorker<CTCoAllocPolicy>(pvData, v6, v6, (char **)a2);
        }
      }
      else
      {
        v4 = wcslen(pvData);
        String = _AllocStringWorker<CTCoAllocPolicy>(pvData, v4, v4, (char **)a2);
      }
    }
    v11 = 1;
    v7 = pv;
    pv = 0;
    CoTaskMemFree(v7);
  }
  return String;
}
