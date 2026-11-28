/*
 * XREFs of _lambda_197dd5c001f45ef6b692db8215523abe_::operator() @ 0x698D2F08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe___::Run @ 0x698D2F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_197dd5c001f45ef6b692db8215523abe___--Run.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int lambda_197dd5c001f45ef6b692db8215523abe_::operator()()
{
  void *v1; // [esp+0h] [ebp-4h] BYREF

  v1 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v1);
  if ( CSyncIntegrationManager_CreateInstance(0, (unsigned int)&_GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v1) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v1);
}
