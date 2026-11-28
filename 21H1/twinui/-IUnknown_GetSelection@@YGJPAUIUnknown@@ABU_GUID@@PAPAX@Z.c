/*
 * XREFs of ?IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10285817
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PBG@Z @ 0x102846C0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPEN.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge IUnknown_GetSelection@<eax>(_DWORD **a1@<ecx>, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  int v4; // edi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v4 = -2147467259;
  a2->__vftable = 0;
  if ( a1 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
           **a1,
           a1,
           &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, GUID *, struct IUnknown *))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
