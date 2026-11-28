/*
 * XREFs of ?CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z @ 0x69CACC64
 * Callers:
 *     ?GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UAGJPBG0ABU_GUID@@PAPAX@Z @ 0x69CA87F0 (-GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UAGJPBG0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InitializeAppId@@YGJPBG00PAPAG11@Z @ 0x69CAC9E1 (-InitializeAppId@@YGJPBG00PAPAG11@Z.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YGJPBGPAPAG@Z @ 0x69CACA64 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YGJPBGPAPAG@Z.c)
 *     ??0CSearchHistoryStoreEntryTask@@QAE@XZ @ 0x69CACB70 (--0CSearchHistoryStoreEntryTask@@QAE@XZ.c)
 */

int __userpurge CSearchHistoryStoreEntryTask::CreateInstance@<eax>(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        unsigned __int16 **a3@<ebx>,
        unsigned __int16 **a4@<edi>,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        const struct _GUID *a10,
        void **a11)
{
  int v11; // edi
  CSearchHistoryStoreEntryTask *v12; // eax
  LPVOID *v13; // esi
  unsigned int v14; // kr00_4
  unsigned __int16 **v15; // ebx
  char **v16; // edi
  LPVOID *v17; // esi
  LPVOID *v23; // [esp+20h] [ebp-18h]
  char v24[16]; // [esp+24h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a2,
      (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryStore_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v11 = -2147024882;
  v12 = (CSearchHistoryStoreEntryTask *)operator new(0x3Cu);
  if ( v12 )
  {
    v13 = (LPVOID *)CSearchHistoryStoreEntryTask::CSearchHistoryStoreEntryTask(v12);
    v23 = v13;
  }
  else
  {
    v13 = 0;
    v23 = 0;
  }
  if ( v13 )
  {
    CoTaskMemFree(v13[13]);
    v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a6, (WCHAR **)v13 + 13);
    if ( v11 >= 0 )
    {
      StrTrimW((PWSTR)v13[13], Str);
      CoTaskMemFree(v13[14]);
      v14 = wcslen(a7);
      v11 = _AllocStringWorker<CTCoAllocPolicy>(a7, v14, v14, (char **)v13 + 14);
      if ( v11 >= 0 )
      {
        v15 = (unsigned __int16 **)(v13 + 12);
        CoTaskMemFree(v13[12]);
        v16 = (char **)(v13 + 11);
        CoTaskMemFree(v13[11]);
        v17 = v13 + 10;
        CoTaskMemFree(*v17);
        v11 = InitializeAppId(a1, a2, a5, (char **)v17, v16, v15, a3, a4);
        if ( v11 >= 0 )
          v11 = (*(int (__thiscall **)(_DWORD, LPVOID *, const unsigned __int16 *, const unsigned __int16 *))*v23)(
                  *(_DWORD *)*v23,
                  v23,
                  a8,
                  a9);
        v13 = v23;
      }
    }
    (*((void (__thiscall **)(_DWORD, LPVOID *))*v13 + 2))(*((_DWORD *)*v13 + 2), v13);
  }
  return v11;
}
