/*
 * XREFs of ?Start@OneShotTimer@@UAGJKPAUITimerCallback@@@Z @ 0x103BABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9c2152a34b1950362b9c2a8e80488843___ @ 0x103BA3B8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_9c2152a34b1950362b9c2a8e80488843___.c)
 */

void *__stdcall OneShotTimer::Start(OneShotTimer *this, unsigned int a2, struct ITimerCallback *a3)
{
  int v3; // ecx
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  struct ITimerCallback *v8; // [esp+8h] [ebp-8h] BYREF
  struct ITimerCallback *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 3);
  v8 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
  v9 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 3);
  v4 = (void *)Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_9c2152a34b1950362b9c2a8e80488843___(
                 v3,
                 a2,
                 (int)this + 12,
                 &v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      49,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v4,
      v6,
      v7,
      (int)v8);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v4;
}
