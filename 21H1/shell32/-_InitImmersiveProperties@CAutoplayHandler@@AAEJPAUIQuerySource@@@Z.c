/*
 * XREFs of ?_InitImmersiveProperties@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B530C3
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CAutoplayHandler::_InitImmersiveProperties(CAutoplayHandler *this, struct IQuerySource *a2)
{
  int v3; // ecx
  int result; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         *((_DWORD *)this + 2),
         L"ExtensionID",
         (char *)this + 56) >= 0
    || (result = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v3, (char **)this + 14), result >= 0) )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           *((_DWORD *)this + 2),
           L"PackageId",
           (char *)this + 60) >= 0
      || (result = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v5, (char **)this + 15), result >= 0) )
    {
      if ( (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const wchar_t *, char *))(*(_DWORD *)a2 + 16))(
             *(_DWORD *)(*(_DWORD *)a2 + 16),
             a2,
             *((_DWORD *)this + 2),
             L"Verb",
             (char *)this + 68) >= 0
        || (result = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v6, (char **)this + 17), result >= 0) )
      {
        result = (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const HKEY__ *, char *))(*(_DWORD *)a2 + 16))(
                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                   a2,
                   *((_DWORD *)this + 2),
                   &stru_69846488,
                   (char *)this + 64);
        if ( result < 0 )
          return _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v7, (char **)this + 16);
      }
    }
  }
  return result;
}
