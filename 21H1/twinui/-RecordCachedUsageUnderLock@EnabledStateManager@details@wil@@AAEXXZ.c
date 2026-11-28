/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x100CFB25
 * Callers:
 *     ?OnTimer@EnabledStateManager@details@wil@@QAEXXZ @ 0x100CF792 (-OnTimer@EnabledStateManager@details@wil@@QAEXXZ.c)
 *     ??1EnabledStateManager@details@wil@@QAE@XZ @ 0x10125D75 (--1EnabledStateManager@details@wil@@QAE@XZ.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1017C4F0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFB81 (-WilApi_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ??9details_abi@wil@@YG_NABV?$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@wil@@@01@0@Z @ 0x1012B105 (--9details_abi@wil@@YG_NABV-$heap_vector_iterator@UCachedUsageData@EnabledStateManager@details@w.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z @ 0x1012B39A (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXABUCachedUsageData@123@@Z.c)
 */

void __thiscall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  int v2; // ecx
  char *v3; // esi
  wil::details::EnabledStateManager *v4; // ecx
  unsigned int v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+4h] [ebp-Ch]
  char *v7; // [esp+8h] [ebp-8h] BYREF
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 8);
  v3 = (char *)*((_DWORD *)this + 7);
  if ( (unsigned int)(v2 - (_DWORD)v3) >= 8 )
  {
    v8 = v2;
    while ( 1 )
    {
      v7 = v3;
      if ( !(unsigned __int8)wil::details_abi::operator!=(&v7, &v8) )
        break;
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        v4,
        (const struct wil::details::EnabledStateManager::CachedUsageData *)v3);
      v3 += 8;
    }
    *((_DWORD *)this + 8) = *((_DWORD *)this + 7);
    wil::details::WilApi_RecordFeatureUsage(0, (unsigned int)v4, v5, v6, v7);
  }
}
