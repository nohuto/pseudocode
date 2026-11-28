/*
 * XREFs of ?Get@ThreadLocalFailureInfo@details_abi@wil@@QAEXAAUFailureInfo@3@@Z @ 0x101B160C
 * Callers:
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z @ 0x101B18A4 (-GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall wil::details_abi::ThreadLocalFailureInfo::Get(
        wil::details_abi::ThreadLocalFailureInfo *this,
        struct wil::FailureInfo *a2)
{
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 80;
  memset(a2, 0, v3);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 1);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 2);
  *((_DWORD *)a2 + 7) = *((_DWORD *)this + 3);
  *((_DWORD *)a2 + 8) = *((unsigned __int16 *)this + 8);
  *(_DWORD *)a2 = *((unsigned __int8 *)this + 18);
  *((_DWORD *)a2 + 17) = *((_DWORD *)this + 5);
  *((_DWORD *)a2 + 18) = *((_DWORD *)this + 6);
  *((_DWORD *)a2 + 19) = *((_DWORD *)this + 7);
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 8);
}
