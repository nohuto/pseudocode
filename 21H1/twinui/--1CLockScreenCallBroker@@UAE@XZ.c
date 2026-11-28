/*
 * XREFs of ??1CLockScreenCallBroker@@UAE@XZ @ 0x102C743C
 * Callers:
 *     ??_GCLockScreenCallBroker@@UAEPAXI@Z @ 0x102C75B0 (--_GCLockScreenCallBroker@@UAEPAXI@Z.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CLockScreenCallBroker::~CLockScreenCallBroker(CLockScreenCallBroker *this)
{
  _DWORD **v2; // ebx
  int v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-Ch]
  void (__thiscall *v5)(void *); // [esp+4h] [ebp-8h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 52);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 51);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 50);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 49);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 48);
  v2 = (_DWORD **)*((_DWORD *)this + 47);
  *((_DWORD *)this + 47) = 0;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v2[4] + 8))(*(_DWORD *)(*v2[4] + 8), v2[4]);
    operator delete(v2);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 46);
  v3 = *((_DWORD *)this + 45);
  if ( v3 )
  {
    *((_DWORD *)this + 45) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 44);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 43);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 42);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 41);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 40);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 39);
  `vector destructor iterator'(
    12,
    (int)this + 52,
    (char *)2,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>,
    v4,
    v5);
  *((_DWORD *)this + 10) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
