/*
 * XREFs of ??0?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x1019B257
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x1019BC09 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0SemaphoreValue@details_abi@wil@@QAE@$$QAV012@@Z @ 0x1019B31C (--0SemaphoreValue@details_abi@wil@@QAE@$$QAV012@@Z.c)
 */

_DWORD *__thiscall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  size_t v5; // [esp-4h] [ebp-10h]

  *this = 1;
  this[1] = *a2;
  *a2 = 0;
  wil::details_abi::SemaphoreValue::SemaphoreValue(a3);
  LODWORD(v5) = 48;
  memset(this + 4, 0, v5);
  *((_WORD *)this + 8) = 48;
  this[5] = 1;
  memset(this + 6, 0, 0x28u);
  return this;
}
