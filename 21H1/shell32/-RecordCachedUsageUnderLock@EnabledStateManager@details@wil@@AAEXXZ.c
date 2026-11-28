/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x6990E921
 * Callers:
 *     ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x6990A2E8 (-OnTimer@EnabledStateManager@details@wil@@QAEXXZ.c)
 *     ??1EnabledStateManager@details@wil@@QAE@XZ @ 0x6990B004 (--1EnabledStateManager@details@wil@@QAE@XZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x699CFFC0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E994 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??9details_abi@wil@@YG_NABV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@01@0@Z @ 0x6998282D (--9details_abi@wil@@YG_NABV-$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@w.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z @ 0x69982AEE (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  int v2; // ecx
  const struct wil::details::EnabledStateManager::CachedUsageData *v3; // esi
  wil::details::EnabledStateManager *v4; // ecx
  unsigned int v5; // [esp+0h] [ebp-18h]
  unsigned int v6; // [esp+4h] [ebp-14h]
  const char *v7; // [esp+8h] [ebp-10h]
  const struct wil::details::EnabledStateManager::CachedUsageData *v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  v3 = (const struct wil::details::EnabledStateManager::CachedUsageData *)*((_DWORD *)this + 7);
  if ( (unsigned int)(v2 - (_DWORD)v3) >= 8 )
  {
    v9 = v2;
    while ( 1 )
    {
      v8 = v3;
      if ( !(unsigned __int8)wil::details_abi::operator!=(&v8, &v9) )
        break;
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(v4, v3);
      v3 = (const struct wil::details::EnabledStateManager::CachedUsageData *)((char *)v3 + 8);
    }
    *((_DWORD *)this + 8) = *((_DWORD *)this + 7);
    wil::details::WilApi_RecordFeatureUsage(0, (unsigned int)v4, v5, v6, v7);
  }
}
