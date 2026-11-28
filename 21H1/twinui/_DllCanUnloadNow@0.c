/*
 * XREFs of _DllCanUnloadNow@0 @ 0x100AAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ @ 0x100AAF90 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UBGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  int *v0; // eax
  unsigned int (__stdcall *v1)(Microsoft::WRL::Details::ModuleBase *__hidden); // esi
  int ObjectCount; // eax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  v1 = *(unsigned int (__stdcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*v0 + 12);
  if ( v1 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount((Microsoft::WRL::Details::ModuleBase *)v0);
  else
    ObjectCount = ((int (__thiscall *)(_DWORD, int *))v1)(*(_DWORD *)(*v0 + 12), v0);
  return ObjectCount != 0;
}
