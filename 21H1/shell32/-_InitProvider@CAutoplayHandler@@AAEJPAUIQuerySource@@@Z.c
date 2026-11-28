/*
 * XREFs of ?_InitProvider@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B53270
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAutoplayHandler::_InitProvider(CAutoplayHandler *this, struct IQuerySource *a2)
{
  PCWSTR *v2; // edi
  HRESULT result; // eax
  unsigned int v4; // kr00_4
  WCHAR pszOutBuf[260]; // [esp+8h] [ebp-20Ch] BYREF

  v2 = (PCWSTR *)((char *)this + 16);
  result = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             *((_DWORD *)this + 2),
             L"Provider",
             (char *)this + 16);
  if ( result >= 0 )
  {
    result = SHLoadIndirectString(*v2, pszOutBuf, 0x104u, 0);
    if ( result >= 0 )
    {
      CoTaskMemFree((LPVOID)*v2);
      v4 = wcslen(pszOutBuf);
      return _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v4, v4, (char **)v2);
    }
  }
  return result;
}
