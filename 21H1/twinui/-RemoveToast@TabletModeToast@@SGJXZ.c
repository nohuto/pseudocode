/*
 * XREFs of ?RemoveToast@TabletModeToast@@SGJXZ @ 0x103B6477
 * Callers:
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--operator().c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ca20f7cac741adbcba0acc54146e826___ @ 0x10150D81 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ca20f7cac741adbcba0acc54146e826___.c)
 */

void *__thiscall TabletModeToast::RemoveToast(void *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_8ca20f7cac741adbcba0acc54146e826___(
                 (int)this,
                 (int)this);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    241,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v1,
    v4,
    v5,
    savedregs);
  return v2;
}
