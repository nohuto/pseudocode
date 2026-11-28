/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D
 * Callers:
 *     ?GetTypeInfo@CFolderItemVerb@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69900160 (-GetTypeInfo@CFolderItemVerb@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CBurnEventHandler@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69A29F60 (-GetTypeInfo@CBurnEventHandler@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC6210 (-GetTypeInfo@CShellFolderView@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CC7AF0 (-GetTypeInfo@CFolderItemsMultiLevel@@UAGJIKPAPAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UAGJIKPAPAUITypeInfo@@@Z @ 0x69CCC570 (-GetTypeInfo@CFolderItems@@UAGJIKPAPAUITypeInfo@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetTypeInfoFromLibId@24 @ 0x69900235 (_GetTypeInfoFromLibId@24.c)
 */

int __userpurge CImpIDispatch::GetTypeInfo@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        CImpIDispatch *this,
        void **a4,
        unsigned int a5,
        struct ITypeInfo **a6)
{
  void **v7; // edi
  void *v8; // ecx
  int result; // eax
  unsigned int v10; // [esp+8h] [ebp-8h] BYREF
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  *a4 = 0;
  if ( a1 )
    return -2147352565;
  v7 = (void **)(a2 + 16);
  v8 = *(void **)(a2 + 16);
  if ( v8 )
    goto LABEL_3;
  result = GetTypeInfoFromLibId(
             this,
             *(_DWORD *)(a2 + 8),
             *(unsigned __int16 *)(a2 + 12),
             *(unsigned __int16 *)(a2 + 14),
             *(_DWORD *)(a2 + 4),
             &v11);
  if ( result >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v11 + 32))(
           *(_DWORD *)(*(_DWORD *)v11 + 32),
           v11,
           -1,
           &v10) < 0
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v11 + 56))(
           *(_DWORD *)(*(_DWORD *)v11 + 56),
           v11,
           v10,
           v7) < 0 )
    {
      *v7 = v11;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    v8 = *v7;
LABEL_3:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    *a4 = *v7;
    return 0;
  }
  return result;
}
