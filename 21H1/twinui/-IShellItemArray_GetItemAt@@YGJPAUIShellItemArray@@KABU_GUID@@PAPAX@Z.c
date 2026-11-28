/*
 * XREFs of ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x102856D9
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PBG@Z @ 0x102846C0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPEN.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge IShellItemArray_GetItemAt@<eax>(
        int a1@<ecx>,
        struct IShellItemArray *a2,
        _DWORD *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  _DWORD **v7; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         0,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
           **v7,
           v7,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a3);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  }
  return v5;
}
