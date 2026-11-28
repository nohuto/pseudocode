/*
 * XREFs of ?v_CancelDrag@CTitleBarInvoker@@MAEJXZ @ 0x10237D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CTitleBarInvoker::v_CancelDrag(CTitleBarInvoker *this)
{
  int *v1; // esi
  int v2; // edi
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v1 = (int *)((char *)this + 96);
  v8 = *((_DWORD *)this + 24);
  v2 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  if ( v2 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 48))(*(_DWORD *)(*(_DWORD *)v2 + 48), v2);
    v4 = v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        419,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v3,
        v6,
        v7,
        v8);
  }
  else
  {
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v4;
}
