/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313
 * Callers:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x69961A0E (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x69A1D390 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x69A1D3EB (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?ResultStringSize@details@wil@@YGIPBD@Z @ 0x69A1E254 (-ResultStringSize@details@wil@@YGIPBD@Z.c)
 *     ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x69A1E26C (-ResultStringSize@details@wil@@YGIPBG@Z.c)
 */

void __thiscall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        unsigned int a3)
{
  int v4; // ebx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  void *v7; // esi
  HANDLE ProcessHeap; // eax
  char *v9; // ecx
  char *v10; // esi
  char *v11; // eax
  char *v12; // eax
  char *v13; // eax
  size_t v14; // [esp-4h] [ebp-1Ch]
  _DWORD *v15; // [esp+Ch] [ebp-Ch]
  _DWORD *v16; // [esp+10h] [ebp-8h]
  LPVOID v17; // [esp+14h] [ebp-4h]

  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 3) = 0;
  *((_WORD *)this + 8) = *((_WORD *)a2 + 16);
  *((_BYTE *)this + 18) = *(_BYTE *)a2;
  *((_DWORD *)this + 5) = 0;
  v16 = (_DWORD *)((char *)this + 20);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 8) = 0;
  v15 = (_DWORD *)((char *)this + 32);
  v4 = wil::details::ResultStringSize(*((_WORD **)a2 + 3));
  v5 = wil::details::ResultStringSize(*((const char **)a2 + 7)) + v4;
  v6 = wil::details::ResultStringSize(*((const char **)a2 + 17)) + v5;
  if ( !*((_DWORD *)this + 9) || *((_DWORD *)this + 10) < v6 )
  {
    v17 = wil::details::ProcessHeapAlloc(8u, v6);
    if ( v17 )
    {
      v7 = (void *)*((_DWORD *)this + 9);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
      *((_DWORD *)this + 9) = v17;
      *((_DWORD *)this + 10) = v6;
    }
  }
  v9 = (char *)*((_DWORD *)this + 9);
  if ( v9 )
  {
    v10 = &v9[*((_DWORD *)this + 10)];
    v11 = wil::details::WriteResultString<char const *>(v9, v10, *((_BYTE **)a2 + 7), (_DWORD *)this + 3);
    v12 = wil::details::WriteResultString<char const *>(v11, v10, *((_BYTE **)a2 + 17), v16);
    v13 = wil::details::WriteResultString<unsigned short const *>(v12, v10, *((_WORD **)a2 + 3), v15);
    LODWORD(v14) = v10 - v13;
    memset(v13, 0, v14);
  }
}
