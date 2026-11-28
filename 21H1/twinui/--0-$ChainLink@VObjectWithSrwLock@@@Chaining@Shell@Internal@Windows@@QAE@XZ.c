/*
 * XREFs of ??0?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CA134
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA36F (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA3F1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@V-$ChainLink@VObjectWithSrwLock@@@Chai.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLink<ObjectWithSrwLock>(
        _DWORD *this,
        int a2)
{
  int v2; // eax

  v2 = this[2];
  *this = &Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLink>'};
  *(_DWORD *)((char *)this + *(_DWORD *)(v2 + 8) + 8) = &ObjectWithClassName::`vftable';
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  *((_WORD *)this + 22) = 0;
  return this;
}
