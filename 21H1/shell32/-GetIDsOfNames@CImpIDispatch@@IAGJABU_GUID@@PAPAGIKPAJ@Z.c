/*
 * XREFs of ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC
 * Callers:
 *     ?GetIDsOfNames@CFolderItemVerbs@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEA0 (-GetIDsOfNames@CFolderItemVerbs@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetIDsOfNames@CEraseEventHandler@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69A29B40 (-GetIDsOfNames@CEraseEventHandler@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetIDsOfNames@CShellFolderView@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC6160 (-GetIDsOfNames@CShellFolderView@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItem@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CC7940 (-GetIDsOfNames@CFolderItem@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?GetIDsOfNames@CFolderItems@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CCC540 (-GetIDsOfNames@CFolderItems@@UAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetTypeInfoFromLibId@24 @ 0x69900235 (_GetTypeInfoFromLibId@24.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __userpurge CImpIDispatch::GetIDsOfNames@<eax>(
        int a1@<ecx>,
        CImpIDispatch *this,
        const struct _GUID *a3,
        unsigned __int16 **a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  unsigned int *v8; // edi
  unsigned int v9; // ecx
  unsigned int v10; // edi
  int TypeInfoFromLibId; // ebx
  const struct _GUID *v13; // [esp+0h] [ebp-Ch]
  unsigned int v14; // [esp+4h] [ebp-8h] BYREF
  void *v15; // [esp+8h] [ebp-4h] BYREF

  if ( !IsEqualGUID(v13, (const struct _GUID *)v14) )
    return -2147352575;
  v14 = 0;
  v8 = (unsigned int *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 16);
  if ( !v9 )
  {
    TypeInfoFromLibId = GetTypeInfoFromLibId(
                          a4,
                          *(_DWORD *)(a1 + 8),
                          *(unsigned __int16 *)(a1 + 12),
                          *(unsigned __int16 *)(a1 + 14),
                          *(_DWORD *)(a1 + 4),
                          &v15);
    if ( TypeInfoFromLibId < 0 )
    {
      v10 = v14;
      goto LABEL_4;
    }
    if ( (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v15 + 32))(
           *(_DWORD *)(*(_DWORD *)v15 + 32),
           v15,
           -1,
           &v14) < 0
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v15 + 56))(
           *(_DWORD *)(*(_DWORD *)v15 + 56),
           v15,
           v14,
           v8) < 0 )
    {
      *v8 = (unsigned int)v15;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    v9 = *v8;
  }
  (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
  v10 = *v8;
  TypeInfoFromLibId = 0;
LABEL_4:
  if ( TypeInfoFromLibId >= 0 )
  {
    TypeInfoFromLibId = (*(int (__thiscall **)(_DWORD, unsigned int, CImpIDispatch *, const struct _GUID *, unsigned int))(*(_DWORD *)v10 + 40))(
                          *(_DWORD *)(*(_DWORD *)v10 + 40),
                          v10,
                          this,
                          a3,
                          a5);
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return TypeInfoFromLibId;
}
