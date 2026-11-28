/*
 * XREFs of ?CommitSwipe@CEdgeInvoker@@UAGJIUtagPOINT@@@Z @ 0x103D3800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CEdgeInvoker::CommitSwipe(IUnknown **this, unsigned int a2, struct tagPOINT a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *((_BYTE *)this + 24) )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v3 = (void *)IUnknown_QueryService(
                   *(this - 3),
                   (const GUID *const)&SID_EdgeUi,
                   &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                   &ppvOut);
    if ( (int)v3 < 0 )
    {
      v4 = 170;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
        v3,
        v6,
        v7,
        (int)ppvOut);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      return v3;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, IUnknown *))(*(_DWORD *)ppvOut + 28))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 28),
                   ppvOut,
                   this[16]);
    if ( (int)v3 < 0 )
    {
      v4 = 171;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
  return 0;
}
