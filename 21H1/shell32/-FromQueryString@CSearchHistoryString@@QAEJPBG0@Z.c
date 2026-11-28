/*
 * XREFs of ?FromQueryString@CSearchHistoryString@@QAEJPBG0@Z @ 0x69CABB15
 * Callers:
 *     ?FromStoreEntry@CSearchHistoryString@@QAEJPBGPBEK@Z @ 0x69CABBDC (-FromStoreEntry@CSearchHistoryString@@QAEJPBGPBEK@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ @ 0x69CACDD0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61 (-CreateSearchKey@@YGJPBGK0PAEKPAK@Z.c)
 */

int __thiscall CSearchHistoryString::FromQueryString(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        LPCWSTR pszText)
{
  const unsigned __int16 *v4; // ecx
  const unsigned __int16 *v5; // edx
  int result; // eax
  unsigned __int64 v9; // [esp-Ch] [ebp-20h]
  SIZE_T v10; // [esp-8h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-14h]
  unsigned int v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+4h] [ebp-10h]
  void **v15; // [esp+4h] [ebp-10h]
  unsigned int *v16; // [esp+4h] [ebp-10h]
  void *v17; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 *var4[2]; // [esp+10h] [ebp-4h] BYREF

  if ( !wcslen(pszText) )
  {
    *((_DWORD *)this + 2) = 1;
    CoTaskMemFree(*(LPVOID *)this);
    v4 = pszText;
    v5 = pszText + 1;
    while ( *v4++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(pszText, v4 - v5, v4 - v5, (char **)this);
  }
  result = CreateSearchKey(pszText, 0, 0, (unsigned __int8 *)var4, v11, v14);
  if ( result >= 0 )
  {
    v9 = (unsigned int)var4[0];
    *((_DWORD *)this + 1) = 0;
    result = ULongLongToULong(v9, (unsigned int *)&v17);
    if ( result >= 0 )
    {
      HIDWORD(v10) = (char *)this + 4;
      LODWORD(v10) = v17;
      result = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)this, v10, v12, v15);
      if ( result >= 0 )
      {
        result = CreateSearchKey(pszText, *((_DWORD *)this + 1), var4[0], (unsigned __int8 *)this + 8, v13, v16);
        if ( result >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)this);
          v4 = pszText;
          v5 = pszText + 1;
          while ( *v4++ )
            ;
          return _AllocStringWorker<CTCoAllocPolicy>(pszText, v4 - v5, v4 - v5, (char **)this);
        }
      }
    }
  }
  return result;
}
