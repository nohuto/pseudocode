/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x69CA9280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0qz_EtwEventWriteTransfer@16 @ 0x69AD8747 (_McTemplateU0qz_EtwEventWriteTransfer@16.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ @ 0x69CA98E4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ.c)
 *     ?_StoreQuery@CTypeAheadFramework@@AAEJPBG0@Z @ 0x69CAB082 (-_StoreQuery@CTypeAheadFramework@@AAEJPBG0@Z.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __stdcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  char QueryId; // al
  int v5; // ecx
  signed int v6; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, char *, GUID *, unsigned int *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int, int *, int, int); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, char *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, char *, GUID *, unsigned int *); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, unsigned int, int *, int, int); // ecx
  signed int LastError; // eax
  bool v13; // sf
  UINT_PTR v15; // [esp-Ch] [ebp-2Ch]
  const unsigned __int16 *v16; // [esp-4h] [ebp-24h]
  void (__cdecl *v17)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-20h]
  unsigned int v18[3]; // [esp+10h] [ebp-10h] BYREF
  int v19; // [esp+1Ch] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0qz_EtwEventWriteTransfer(v5, (const EVENT_DESCRIPTOR *)TypeAhead_OnQuery_Info, QueryId, v16);
  }
  if ( !*((_BYTE *)this + 24) )
    return -2147467259;
  v6 = CTypeAheadFramework::_StoreQuery(this, a2, a3);
  if ( v6 < 0 )
    return v6;
  CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(this);
  HIDWORD(v15) = *((_DWORD *)this + 26);
  LODWORD(v15) = 1;
  if ( (unsigned int)SetTimer((HWND)*((_DWORD *)this + 39), v15, 0, v17) )
  {
    v6 = 0;
    if ( (*((_BYTE *)this + 36) & 1) == 0 )
      goto LABEL_22;
    v18[0] = 0;
    v19 = 0;
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, char *, GUID *, unsigned int *))(**((_DWORD **)this + 15) + 12);
    v6 = v7(
           v7,
           *((_DWORD *)this + 15),
           a2,
           a4,
           a3,
           25,
           (char *)this + 4,
           &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
           v18);
    if ( v6 >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *, int, int))(**((_DWORD **)this + 7) + 12);
      v6 = v8(v8, *((_DWORD *)this + 7), v18[0], TOID_SearchHistoryResults, -1, 0x10000000);
    }
    v19 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
    if ( v6 >= 0 )
    {
LABEL_22:
      if ( (*((_BYTE *)this + 36) & 2) != 0 )
      {
        v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 20);
        v6 = v9(v9, *((_DWORD *)this + 16), *((_DWORD *)this + 20), (char *)this + 108);
        if ( v6 >= 0 )
        {
          v18[0] = 0;
          v19 = 1;
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, char *, GUID *, unsigned int *))(**((_DWORD **)this + 16) + 12);
          v6 = v10(
                 v10,
                 *((_DWORD *)this + 16),
                 a2,
                 a4,
                 a3,
                 25,
                 (char *)this + 4,
                 &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                 v18);
          if ( v6 >= 0 )
          {
            v11 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *, int, int))(**((_DWORD **)this + 7) + 12);
            v6 = v11(v11, *((_DWORD *)this + 7), v18[0], TOID_LocalResults, -1, 0x10000000);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
        }
      }
    }
    return v6;
  }
  LastError = GetLastError();
  v6 = LastError;
  v13 = LastError < 0;
  if ( LastError > 0 )
  {
    v6 = (unsigned __int16)LastError | 0x80070000;
    v13 = 1;
  }
  if ( !v13 )
    return -2147467259;
  return v6;
}
