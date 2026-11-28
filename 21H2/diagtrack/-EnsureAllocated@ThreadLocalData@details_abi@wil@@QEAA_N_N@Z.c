/*
 * XREFs of ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z @ 0x18015403C
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180156F18 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180155554 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

bool __fastcall wil::details_abi::ThreadLocalData::EnsureAllocated(
        wil::details_abi::ThreadLocalData *this,
        char a2,
        unsigned __int64 a3)
{
  __int64 v3; // rax
  bool v5; // zf
  __int64 v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rcx

  v3 = *((_QWORD *)this + 3);
  v5 = v3 == 0;
  if ( !v3 )
  {
    v6 = 0LL;
    if ( !a2 )
    {
LABEL_7:
      v5 = v6 == 0;
      return !v5;
    }
    v7 = wil::details::ProcessHeapAlloc(8u, 0x190uLL, a3);
    *((_QWORD *)this + 3) = v7;
    v5 = v7 == 0LL;
    if ( v7 )
    {
      *((_DWORD *)this + 8) = 5;
      v8 = v7;
      do
      {
        *v8 = 80;
        v8 += 40;
      }
      while ( v8 != v7 + 200 );
      v6 = *((_QWORD *)this + 3);
      goto LABEL_7;
    }
  }
  return !v5;
}
