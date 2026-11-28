/*
 * XREFs of _lambda_1211f0d462f896258916c7e5174e7939_::operator() @ 0x69994E6B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___::Run @ 0x69994F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x69A2A274 (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z @ 0x69ADF043 (-ExecutePropSheet@@YGXPAUIDataObject@@PBGABU_GUID@@@Z.c)
 */

void *__thiscall lambda_1211f0d462f896258916c7e5174e7939_::operator()(int this)
{
  void *v2; // eax
  void *v3; // esi
  DPI_AWARENESS_CONTEXT v4; // esi
  const unsigned __int16 *v6; // [esp-4h] [ebp-14h]
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  struct IInspectable *v9; // [esp+8h] [ebp-8h] BYREF

  OleInitialize(0);
  v9 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  v2 = (void *)Microsoft::WRL::WeakRef::InternalResolve(
                 (Microsoft::WRL::WeakRef *)this,
                 &_GUID_0000010e_0000_0000_c000_000000000046,
                 &v9);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFE);
    ExecutePropSheet((CLSID *)(this + 12), v6, v7);
    SetThreadDpiAwarenessContext(v4);
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shprsht.cpp",
      v2,
      (unsigned int)v7,
      v8,
      (int)v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v3;
}
