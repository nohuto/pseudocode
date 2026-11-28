/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QAEXABUFailureInfo@3@@Z @ 0x100B70E2
 * Callers:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x100B940B (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x100B7142 (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z.c)
 */

void __thiscall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v3; // edi
  volatile signed __int32 *v4; // eax
  _DWORD *v5; // ecx
  _DWORD *v6; // edx
  _DWORD *v7; // ecx

  v3 = *((_DWORD *)this + 3);
  if ( wil::details_abi::ThreadLocalData::EnsureAllocated(this, v3 != 0) )
  {
    if ( !v3 || (v5 = (_DWORD *)*((_DWORD *)this + 4), v6 = &v5[11 * *((unsigned __int16 *)this + 10)], v5 == v6) )
    {
LABEL_3:
      v4 = (volatile signed __int32 *)*((_DWORD *)this + 2);
      *((_WORD *)this + 11) = ((unsigned int)*((unsigned __int16 *)this + 11) + 1) % *((unsigned __int16 *)this + 10);
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)(*((_DWORD *)this + 4) + 44 * *((unsigned __int16 *)this + 11)),
        a2,
        _InterlockedIncrement(v4));
    }
    else
    {
      v7 = v5 + 2;
      while ( *(v7 - 1) <= *((_DWORD *)this + 3) || *v7 != *((_DWORD *)a2 + 1) )
      {
        v7 += 11;
        if ( v7 - 2 == v6 )
          goto LABEL_3;
      }
    }
  }
}
