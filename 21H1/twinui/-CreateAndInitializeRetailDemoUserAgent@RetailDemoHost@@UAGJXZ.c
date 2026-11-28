/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UAGJXZ @ 0x103493E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UAGJXZ @ 0x10124A40 (-PerformDelayedInitialization@RetailDemoHost@@UAGJXZ.c)
 */

void *__stdcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  void *Instance; // eax
  void *v2; // esi
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 3) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
    Instance = (void *)CoCreateInstance(
                         &_GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
                         0,
                         1u,
                         &_GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
                         (LPVOID *)this + 3);
    v2 = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        57,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        Instance,
        v5,
        v6,
        savedregs);
      return v2;
    }
    v4 = RetailDemoHost::PerformDelayedInitialization((RTL_SRWLOCK *)this - 12);
    v2 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        58,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        v4,
        v5,
        v6,
        savedregs);
      return v2;
    }
  }
  return 0;
}
