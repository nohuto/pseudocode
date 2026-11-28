/*
 * XREFs of ??$As@UIBackstackApp@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D4B55
 * Callers:
 *     ?Compare@CBackstackAppSort@@QBEHABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x101D512C (-Compare@CBackstackAppSort@@QBEHABV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ @ 0x10115E8E (-InternalRelease@-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IBackstackApp>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IBackstackApp>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
           a2);
}
