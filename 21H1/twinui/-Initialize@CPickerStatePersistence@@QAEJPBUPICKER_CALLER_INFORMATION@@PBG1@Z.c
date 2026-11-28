/*
 * XREFs of ?Initialize@CPickerStatePersistence@@QAEJPBUPICKER_CALLER_INFORMATION@@PBG1@Z @ 0x1033BFE3
 * Callers:
 *     ?_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327CD4 (-_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall CPickerStatePersistence::Initialize(
        LPVOID *this,
        const struct PICKER_CALLER_INFORMATION *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  CPickerStatePersistence *v4; // edi
  _WORD *v5; // ecx
  _WORD *v6; // edx
  int result; // eax
  _WORD *v9; // ecx
  _WORD *v10; // edx
  unsigned int v12; // kr00_4
  unsigned int v13; // ebx
  _WORD *v14; // ecx
  _WORD *v15; // edx
  LPVOID *v17; // edi
  int v18; // ecx
  const WCHAR *v19; // eax
  LPVOID *v20; // edi
  unsigned int v21; // kr08_4

  v4 = (CPickerStatePersistence *)this;
  if ( *((_DWORD *)a2 + 1) )
  {
    CoTaskMemFree(*this);
    v5 = (_WORD *)*((_DWORD *)a2 + 1);
    v6 = v5 + 1;
    while ( *v5++ )
      ;
    result = _AllocStringWorker<CTCoAllocPolicy>(
               *((unsigned __int16 **)a2 + 1),
               v5 - v6,
               v5 - v6,
               (unsigned __int16 **)v4);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)a2 + 3) )
      {
        CoTaskMemFree(*((LPVOID *)v4 + 1));
        v9 = (_WORD *)*((_DWORD *)a2 + 3);
        v10 = v9 + 1;
        while ( *v9++ )
          ;
        result = _AllocStringWorker<CTCoAllocPolicy>(
                   *((unsigned __int16 **)a2 + 3),
                   v9 - v10,
                   v9 - v10,
                   (unsigned __int16 **)v4 + 1);
      }
      else
      {
        result = 0;
      }
      if ( result >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v4 + 2));
        v12 = wcslen(a3);
        result = _AllocStringWorker<CTCoAllocPolicy>(a3, v12, v12, (unsigned __int16 **)v4 + 2);
LABEL_20:
        if ( result >= 0 )
        {
          v20 = (LPVOID *)((char *)v4 + 12);
          CoTaskMemFree(*v20);
          v21 = wcslen(a4);
          return _AllocStringWorker<CTCoAllocPolicy>(a4, v21, v21, (unsigned __int16 **)v20);
        }
      }
    }
  }
  else
  {
    v13 = wcslen(a3) + 1;
    v14 = (_WORD *)*((_DWORD *)a2 + 5);
    if ( v14 )
    {
      v15 = v14 + 1;
      while ( *v14++ )
        ;
      v13 += v14 - v15;
    }
    v17 = (LPVOID *)((char *)v4 + 8);
    CoTaskMemFree(*v17);
    result = _AllocStringWorker<CTCoAllocPolicy>(0, v13, v18, (unsigned __int16 **)v17);
    if ( result >= 0 )
    {
      v19 = (const WCHAR *)*((_DWORD *)a2 + 5);
      if ( !v19 )
        v19 = &pszDefault;
      result = StringCchPrintfW((unsigned __int16 *)*v17, v13, L"%s%s", v19, a3);
      v4 = (CPickerStatePersistence *)this;
      goto LABEL_20;
    }
  }
  return result;
}
