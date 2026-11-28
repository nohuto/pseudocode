/*
 * XREFs of ?_LinkNotifyHandler@CInfoPaneInner@@CGHIIJPAJPAX@Z @ 0x69BF18E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CInfoPaneInner::_LinkNotifyHandler@<eax>(
        int a1@<esi>,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int *a5,
        IUnknown **a6)
{
  int v6; // ecx
  void *ppvOut; // [esp+0h] [ebp-Ch] BYREF
  void *v9; // [esp+4h] [ebp-8h] BYREF

  v6 = 0;
  if ( a2 == 78 && (*(_DWORD *)(a4 + 8) == -4 || *(_DWORD *)(a4 + 8) == -2) )
  {
    if ( IUnknown_QueryService(a6[35], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)ppvOut + 20))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 20),
             ppvOut,
             &_GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
             &v9,
             a1) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 20))(*(_DWORD *)(*(_DWORD *)v9 + 20), v9);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    return 1;
  }
  return v6;
}
