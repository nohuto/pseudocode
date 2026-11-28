/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UAGJXZ @ 0x69CACDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QAEJPBG0@Z @ 0x69CABB15 (-FromQueryString@CSearchHistoryString@@QAEJPBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QAEJPAPAEPAK@Z @ 0x69CABC05 (-GenerateStoreEntry@CSearchHistoryString@@QAEJPAPAEPAK@Z.c)
 */

int __stdcall CSearchHistoryStoreEntryTask::InternalResumeRT(CSearchHistoryStoreEntryTask *this)
{
  const unsigned __int16 *v1; // ecx
  int String; // edi
  int v3; // ecx
  const struct _GUID *v5; // [esp+0h] [ebp-4Ch]
  void **v6; // [esp+4h] [ebp-48h]
  unsigned int v7; // [esp+10h] [ebp-3Ch] BYREF
  LPVOID v8; // [esp+14h] [ebp-38h] BYREF
  LPVOID v9; // [esp+18h] [ebp-34h]
  int v10; // [esp+1Ch] [ebp-30h]
  unsigned int v11; // [esp+20h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+24h] [ebp-28h] BYREF
  void *v13; // [esp+28h] [ebp-24h] BYREF
  _BYTE v14[28]; // [esp+2Ch] [ebp-20h] BYREF
  int v15; // [esp+48h] [ebp-4h]

  v8 = 0;
  v9 = 0;
  v10 = 0;
  v15 = 0;
  String = CSearchHistoryString::FromQueryString(
             (CSearchHistoryString *)&v8,
             *((const unsigned __int16 **)this + 14),
             *((LPCWSTR *)this + 13));
  if ( String >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    String = CreateMruList(
               *((_DWORD *)this + 10),
               *((unsigned __int16 **)this + 11),
               *((unsigned __int16 **)this + 12),
               v1,
               (const unsigned __int16 *)&v13,
               v5,
               v6);
    if ( String >= 0 )
    {
      pv = 0;
      LOBYTE(v15) = 2;
      String = CSearchHistoryString::GenerateStoreEntry((const void **)&v8, (unsigned __int8 **)&pv, &v11);
      if ( String >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int, unsigned int *))(*(_DWORD *)v13 + 24))(
               *(_DWORD *)(*(_DWORD *)v13 + 24),
               v13,
               pv,
               v11,
               &v7) >= 0 )
          String = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v13 + 36))(
                     *(_DWORD *)(*(_DWORD *)v13 + 36),
                     v13,
                     v7);
        if ( String >= 0 )
          String = (*(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int, _DWORD))(*(_DWORD *)v13 + 16))(
                     *(_DWORD *)(*(_DWORD *)v13 + 16),
                     v13,
                     pv,
                     v11,
                     0);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v3,
            (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryStore_Stop,
            v3,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v14);
      }
      LOBYTE(v15) = 3;
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  }
  v15 = 4;
  CoTaskMemFree(v9);
  v15 = 5;
  CoTaskMemFree(v8);
  return String;
}
