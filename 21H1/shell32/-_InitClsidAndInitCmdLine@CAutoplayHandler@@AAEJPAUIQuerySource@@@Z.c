/*
 * XREFs of ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B52F39
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAutoplayHandler::_InitClsidAndInitCmdLine(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT v3; // esi
  int v4; // ecx
  LPCOLESTR lpsz; // [esp+Ch] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const WCHAR *, char *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         *((_DWORD *)this + 2),
         L"ProgId",
         (char *)this + 36) >= 0
    && CLSIDFromProgID(*((LPCOLESTR *)this + 9), (LPCLSID)((char *)this + 72)) >= 0
    || (v3 = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const WCHAR *, LPCOLESTR *))(*(_DWORD *)a2 + 16))(
               *(_DWORD *)(*(_DWORD *)a2 + 16),
               a2,
               *((_DWORD *)this + 2),
               L"CLSID",
               &lpsz),
        v3 >= 0)
    && (v3 = CLSIDFromString(lpsz, (LPCLSID)((char *)this + 72)), CoTaskMemFree((LPVOID)lpsz), v3 >= 0) )
  {
    v3 = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           *((_DWORD *)this + 2),
           L"InitCmdLine",
           (char *)this + 40);
    if ( v3 < 0 )
      return _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v4, (char **)this + 10);
  }
  return v3;
}
