/*
 * XREFs of ?GenerateImage@@YGJPAUIShellItem@@PBUtagSIZE@@PAPAUISharedBitmap@@@Z @ 0x69BD19B4
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GenerateImage@<eax>(
        _DWORD *a1@<edx>,
        _DWORD **a2@<ecx>,
        int a3@<esi>,
        struct IShellItem *a4,
        const struct tagSIZE *a5,
        struct ISharedBitmap **a6)
{
  int v7; // edi
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  a4->lpVtbl = 0;
  v7 = -2147467259;
  if ( a2 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, struct IShellItem *, int))(*(_DWORD *)v9 + 16))(
             *(_DWORD *)(*(_DWORD *)v9 + 16),
             v9,
             *a1,
             a1[1],
             24,
             a4,
             a3);
      if ( v7 < 0 )
        v7 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, struct IShellItem *))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               *a1,
               a1[1],
               4,
               a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
  }
  return v7;
}
