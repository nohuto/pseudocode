/*
 * XREFs of wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180173360
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::dtor$1 @ 0x1802C5567 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::LifetimeManager **)a1);
  }
  return result;
}
