/*
 * XREFs of ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B531AB
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAutoplayHandler::_InitInvokeProgIdAndVerb(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT result; // eax
  unsigned int v4; // kr00_4
  DWORD pcchOut; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszOut[260]; // [esp+10h] [ebp-20Ch] BYREF

  result = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             *((_DWORD *)this + 2),
             L"InvokeProgId",
             (char *)this + 24);
  if ( result >= 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
               *(_DWORD *)(*(_DWORD *)a2 + 16),
               a2,
               *((_DWORD *)this + 2),
               L"InvokeVerb",
               (char *)this + 28);
    if ( result >= 0 )
    {
      pcchOut = 260;
      result = AssocQueryStringW(0, ASSOCSTR_COMMAND, *((LPCWSTR *)this + 6), *((LPCWSTR *)this + 7), pszOut, &pcchOut);
      if ( result >= 0 )
      {
        v4 = wcslen(pszOut);
        return _AllocStringWorker<CTCoAllocPolicy>(pszOut, v4, v4, (char **)this + 8);
      }
    }
  }
  return result;
}
