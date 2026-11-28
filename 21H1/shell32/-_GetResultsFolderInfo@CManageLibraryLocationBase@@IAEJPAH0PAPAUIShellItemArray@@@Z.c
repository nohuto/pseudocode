/*
 * XREFs of ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z @ 0x69CA0B49
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9 (-GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PA.c)
 */

HRESULT __thiscall CManageLibraryLocationBase::_GetResultsFolderInfo(
        CManageLibraryLocationBase *this,
        int *a2,
        int *a3,
        struct IShellItemArray **a4)
{
  struct IResultsFolderEx *v5; // edi
  HRESULT RealItemFromResFolder; // ebx
  int v7; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-30h]
  void **v10; // [esp+4h] [ebp-2Ch]
  void *v12; // [esp+1Ch] [ebp-14h] BYREF
  void *ppv; // [esp+20h] [ebp-10h] BYREF
  unsigned int v14; // [esp+24h] [ebp-Ch] BYREF
  _BYTE v15[4]; // [esp+28h] [ebp-8h] BYREF

  v5 = 0;
  *a2 = -1;
  *a3 = -1;
  *a4 = 0;
  RealItemFromResFolder = SHCoCreateInstance(
                            0,
                            &CLSID_ShellItemArrayAsCollection,
                            0,
                            &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                            &ppv);
  if ( RealItemFromResFolder >= 0 )
  {
    RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 79) + 60))(
                              *(_DWORD *)(**((_DWORD **)this + 79) + 60),
                              *((_DWORD *)this + 79),
                              &v14);
    if ( RealItemFromResFolder >= 0 )
    {
      do
      {
        if ( (unsigned int)v5 >= v14 )
          break;
        RealItemFromResFolder = GetRealItemFromResFolder(
                                  this != 0
                                ? (int (__thiscall ***)(_DWORD, LPVOID, struct CSaveLocationPropertyBag *))this + 3
                                : 0,
                                  *((void **)this + 79),
                                  v5,
                                  (struct CSaveLocationPropertyBag *)v15,
                                  v7,
                                  (unsigned int *)&v12,
                                  v9,
                                  v10);
        if ( RealItemFromResFolder >= 0 )
        {
          RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppv + 20))(
                                    *(_DWORD *)(*(_DWORD *)ppv + 20),
                                    ppv,
                                    v12);
          if ( (v15[0] & 1) != 0 )
            *a2 = (int)v5;
          if ( (v15[0] & 2) != 0 )
            *a3 = (int)v5;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        v5 = (struct IResultsFolderEx *)((char *)v5 + 1);
      }
      while ( RealItemFromResFolder >= 0 );
      if ( RealItemFromResFolder >= 0 )
        RealItemFromResFolder = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray **))ppv)(
                                  **(_DWORD **)ppv,
                                  ppv,
                                  &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                  a4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return RealItemFromResFolder;
}
