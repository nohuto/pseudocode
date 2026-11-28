/*
 * XREFs of ??0FeatureStateManager@details@wil@@QAE@XZ @ 0x100ABF9C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1009B110 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QAE@XZ @ 0x100ABFFF (--0SubscriptionList@details_abi@wil@@QAE@XZ.c)
 */

wil::details::FeatureStateManager *__thiscall wil::details::FeatureStateManager::FeatureStateManager(
        wil::details::FeatureStateManager *this)
{
  wil::details::FeatureStateManager *result; // eax

  *(_BYTE *)this = 0;
  *((_DWORD *)this + 1) = "WilStaging_02";
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  wil::details_abi::SubscriptionList::SubscriptionList((LPCRITICAL_SECTION)((char *)this + 52));
  wil::details_abi::SubscriptionList::SubscriptionList((LPCRITICAL_SECTION)((char *)this + 92));
  *((_DWORD *)this + 33) = 0;
  result = this;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *(_BYTE *)this = 1;
  return result;
}
