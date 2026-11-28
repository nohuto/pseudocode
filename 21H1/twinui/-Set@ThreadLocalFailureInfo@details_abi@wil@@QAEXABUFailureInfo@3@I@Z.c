/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QAEXABUFailureInfo@3@@Z @ 0x100B70E2 (-SetLastError@ThreadLocalData@details_abi@wil@@QAEXABUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x100B3041 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ?ResultStringSize@details@wil@@YGIPBD@Z @ 0x100B309C (-ResultStringSize@details@wil@@YGIPBD@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x100B30B4 (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x100B3110 (-ResultStringSize@details@wil@@YGIPBG@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

void __thiscall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        unsigned int a3)
{
  int *v3; // ebx
  unsigned int v5; // edi
  unsigned int v6; // edi
  unsigned int v7; // edi
  void *v8; // ebx
  HANDLE ProcessHeap; // eax
  char *v10; // ecx
  char *v11; // esi
  void *v12; // eax
  void *v13; // eax
  _BYTE *v14; // eax
  size_t v15; // [esp-4h] [ebp-1Ch]
  void *v16; // [esp-4h] [ebp-1Ch]
  wil::details *v17; // [esp+0h] [ebp-18h]
  wil::details *v18; // [esp+0h] [ebp-18h]
  wil::details *v19; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-14h]
  const char *v21; // [esp+4h] [ebp-14h]
  const char *v22; // [esp+4h] [ebp-14h]
  unsigned int v23; // [esp+4h] [ebp-14h]
  unsigned int v24; // [esp+8h] [ebp-10h]
  char *v25; // [esp+Ch] [ebp-Ch]
  char *v26; // [esp+10h] [ebp-8h]
  char *v27; // [esp+14h] [ebp-4h]

  v3 = (int *)a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 3) = 0;
  v27 = (char *)this + 12;
  *((_WORD *)this + 8) = *((_WORD *)a2 + 16);
  *((_BYTE *)this + 18) = *(_BYTE *)a2;
  *((_DWORD *)this + 5) = 0;
  v26 = (char *)this + 20;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 8) = 0;
  v25 = (char *)this + 32;
  v5 = wil::details::ResultStringSize(v17, v20);
  v6 = wil::details::ResultStringSize(v18, v21) + v5;
  v7 = wil::details::ResultStringSize(v19, v22) + v6;
  if ( !*((_DWORD *)this + 9) || *((_DWORD *)this + 10) < v7 )
  {
    v8 = wil::details::ProcessHeapAlloc((wil::details *)HIDWORD(v15), v23, v24);
    if ( v8 )
    {
      v16 = (void *)*((_DWORD *)this + 9);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
      *((_DWORD *)this + 9) = v8;
      *((_DWORD *)this + 10) = v7;
    }
    v3 = (int *)a2;
  }
  v10 = (char *)*((_DWORD *)this + 9);
  if ( v10 )
  {
    v11 = &v10[*((_DWORD *)this + 10)];
    v12 = (void *)wil::details::WriteResultString<char const *>(v10, v3[7], (int)v27);
    v13 = (void *)wil::details::WriteResultString<char const *>(v12, v3[17], (int)v26);
    v14 = (_BYTE *)wil::details::WriteResultString<unsigned short const *>(v13, v3[3], (int)v25);
    LODWORD(v15) = v11 - v14;
    memset(v14, 0, v15);
  }
}
