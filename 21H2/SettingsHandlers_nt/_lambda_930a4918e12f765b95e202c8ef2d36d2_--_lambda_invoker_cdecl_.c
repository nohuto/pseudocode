/*
 * XREFs of _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x1801FDCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1801FD3F0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

__int64 __fastcall lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_(__int64 a1)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  signed __int32 v3; // eax

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    do
    {
      Sleep(0x3E8u);
      _InterlockedExchange((volatile __int32 *)(a1 + 276), 1);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        a1,
        *(_DWORD *)(a1 + 208),
        *(_DWORD *)(a1 + 212));
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 276), 0, 1);
    }
    while ( v3 != 1 );
    LOBYTE(v2) = 1;
    RoUninitialize(v2);
  }
  return 0LL;
}
