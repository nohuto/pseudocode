/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x101E5A2B
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?Execute@DevicesFlowExperienceFlow@@UAGJXZ @ 0x10357320 (-Execute@DevicesFlowExperienceFlow@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // esi
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v5 = -2147024809;
  *a4 = 0;
  if ( *((_DWORD *)this + 18) )
  {
    v7[0] = 0;
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int *))(**((_DWORD **)this + 18) + 32))(
           *(_DWORD *)(**((_DWORD **)this + 18) + 32),
           *((_DWORD *)this + 18),
           0,
           v7);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, int, GUID *, void **))v7[0])(
             **(_DWORD **)v7[0],
             v7[0],
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             a4);
    v8 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  }
  return v5;
}
