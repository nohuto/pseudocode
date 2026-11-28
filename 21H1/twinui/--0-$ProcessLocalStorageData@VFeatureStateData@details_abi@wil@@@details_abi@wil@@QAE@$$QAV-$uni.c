/*
 * XREFs of ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x101A571C
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x101A6664 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QAE@XZ @ 0x100ABFFF (--0SubscriptionList@details_abi@wil@@QAE@XZ.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x100D06A2 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0SemaphoreValue@details_abi@wil@@QAE@$$QAV012@@Z @ 0x1019B31C (--0SemaphoreValue@details_abi@wil@@QAE@$$QAV012@@Z.c)
 */

_RTL_CRITICAL_SECTION *__thiscall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        _RTL_CRITICAL_SECTION *this,
        LONG *a2,
        _DWORD *a3)
{
  size_t v5; // [esp-4h] [ebp-8h]

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)1;
  this->LockCount = *a2;
  *a2 = 0;
  wil::details_abi::SemaphoreValue::SemaphoreValue(&this->RecursionCount, a3);
  LODWORD(v5) = 148;
  memset(&this->LockSemaphore + 1, 0, v5);
  this->LockSemaphore = 0;
  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(&this->LockSemaphore + 1));
  wil::details_abi::SubscriptionList::SubscriptionList(this + 4);
  return this;
}
