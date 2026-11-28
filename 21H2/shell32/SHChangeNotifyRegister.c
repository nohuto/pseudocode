/*
 * XREFs of SHChangeNotifyRegister @ 0x18009A0F0
 * Callers:
 *     sub_180059EC4 @ 0x180059EC4 (sub_180059EC4.c)
 *     sub_18007D4A8 @ 0x18007D4A8 (sub_18007D4A8.c)
 *     sub_1801F84F4 @ 0x1801F84F4 (sub_1801F84F4.c)
 *     sub_18029EB90 @ 0x18029EB90 (sub_18029EB90.c)
 *     sub_180345D20 @ 0x180345D20 (sub_180345D20.c)
 *     sub_1803D12B4 @ 0x1803D12B4 (sub_1803D12B4.c)
 *     sub_1803E278C @ 0x1803E278C (sub_1803E278C.c)
 *     sub_18044B3F4 @ 0x18044B3F4 (sub_18044B3F4.c)
 *     sub_1804A64B8 @ 0x1804A64B8 (sub_1804A64B8.c)
 *     sub_18058AAB0 @ 0x18058AAB0 (sub_18058AAB0.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18007B654 @ 0x18007B654 (sub_18007B654.c)
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180099F60 @ 0x180099F60 (sub_180099F60.c)
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A09B8 @ 0x1802A09B8 (sub_1802A09B8.c)
 *     sub_1802A2380 @ 0x1802A2380 (sub_1802A2380.c)
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  const SHChangeNotifyEntry *v6; // r13
  UINT v7; // edi
  ULONG v10; // r14d
  DWORD WindowThreadProcessId; // ebx
  LPVOID v12; // rcx
  __int64 v13; // r15
  int v14; // ebx
  _QWORD *v15; // rdi
  __int64 v16; // rax
  unsigned int *dwData; // rbx
  LPVOID lpMem; // [rsp+40h] [rbp-69h] BYREF
  int v20; // [rsp+48h] [rbp-61h]
  int v21; // [rsp+4Ch] [rbp-5Dh]
  UINT v22; // [rsp+50h] [rbp-59h]
  int v23; // [rsp+54h] [rbp-55h]
  int v24; // [rsp+58h] [rbp-51h]
  int fRecursive; // [rsp+5Ch] [rbp-4Dh]
  _QWORD *v26; // [rsp+60h] [rbp-49h]
  void *Src; // [rsp+68h] [rbp-41h]
  int v28[2]; // [rsp+70h] [rbp-39h]
  int v29; // [rsp+78h] [rbp-31h] BYREF
  HWND v30; // [rsp+80h] [rbp-29h]
  UINT v31; // [rsp+88h] [rbp-21h]
  int v32; // [rsp+8Ch] [rbp-1Dh]
  BOOL v33; // [rsp+90h] [rbp-19h]
  _BYTE v34[16]; // [rsp+98h] [rbp-11h] BYREF

  v6 = pshcne;
  v7 = wMsg;
  v22 = wMsg;
  v21 = fEvents;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)hwnd, &stru_18064A200, *(__int64 *)&fEvents, 1u, (PEVENT_DATA_DESCRIPTOR)v34);
  v10 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v7, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)sub_18009A370(1LL, &lpMem) >= 0 )
    {
      v13 = cEntries;
      if ( cEntries > 0 )
      {
        v14 = fSources & 0x8000;
        v26 = lpMem;
        v20 = v14;
        while ( 1 )
        {
          v29 = 0;
          v30 = hwnd;
          v31 = v7;
          v32 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
          v33 = v14 == 0;
          if ( (unsigned int)sub_180043CB0(v26[1], 0x7FFFFFFF, &v29) != -1 )
            break;
          v15 = lpMem;
LABEL_18:
          ++v6;
          if ( !--v13 )
            goto LABEL_19;
          v7 = v22;
        }
        _InterlockedIncrement((volatile signed __int32 *)lpMem);
        v15 = lpMem;
        ++*((_DWORD *)lpMem + 1);
        Src = (void *)v6->pidl;
        fRecursive = v6->fRecursive;
        v24 = v32;
        v23 = *((_DWORD *)v15 + 4);
        *(_QWORD *)v28 = v15[4];
        v16 = sub_180114470(16LL, &unk_180704D38);
        dwData = (unsigned int *)v16;
        if ( v16 )
        {
          *(_QWORD *)v16 = 0LL;
          *(_DWORD *)(v16 + 8) = v23;
          *(_DWORD *)(v16 + 12) = v24;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)sub_180099F60((__int64)dwData, v28[0], 0, fSources, v21, fRecursive, Src) )
          {
            sub_1802A09B8(dwData);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   (HWND)v15[3],
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   (SENDASYNCPROC)ResultCallBack,
                   (ULONG_PTR)dwData) )
            {
              v10 = v32;
LABEL_17:
              v14 = v20;
              goto LABEL_18;
            }
            sub_1802A09B8(dwData);
          }
        }
        sub_18007B990(v15, v32);
        goto LABEL_17;
      }
      v15 = lpMem;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15, 0xFFFFFFFF) == 1 )
      {
        v12 = lpMem;
        if ( lpMem )
          sub_18007B654(lpMem);
      }
    }
  }
  else
  {
    v10 = sub_1802A2380((_DWORD)hwnd, v7, cEntries, (__int64)pshcne);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180113314(v12, &unk_18064A740, v10, (unsigned int)hwnd);
  return v10;
}
