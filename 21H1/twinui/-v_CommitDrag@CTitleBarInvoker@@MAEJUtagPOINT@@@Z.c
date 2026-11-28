/*
 * XREFs of ?v_CommitDrag@CTitleBarInvoker@@MAEJUtagPOINT@@@Z @ 0x10237DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CTitleBarInvoker::v_CommitDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  int *v2; // esi
  int v3; // edi
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (int *)((char *)this + 96);
  v9 = *((_DWORD *)this + 24);
  v3 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  if ( v3 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, LONG, LONG))(*(_DWORD *)v3 + 44))(
                   *(_DWORD *)(*(_DWORD *)v3 + 44),
                   v3,
                   a2.x,
                   a2.y);
    v5 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        407,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v4,
        v7,
        v8,
        v9);
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v5;
}
