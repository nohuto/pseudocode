/*
 * XREFs of ?_GetNonEmptyPropertyDescriptionList@@YGJPAUIShellItemArray@@ABU_tagpropertykey@@PAPAUIPropertyDescriptionList@@@Z @ 0x69BEC07D
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEE18F (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetNonEmptyPropertyDescriptionList@<eax>(
        int a1@<ecx>,
        struct IShellItemArray *a2,
        const struct _tagpropertykey *a3,
        struct IPropertyDescriptionList **a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v7; // [esp+10h] [ebp-8h] BYREF

  v4 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, GUID *, void **))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         &PKEY_PropList_PreviewTitle,
         &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           &v7);
    if ( v4 >= 0 )
    {
      if ( v7 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray *))v6)(
               **(_DWORD **)v6,
               v6,
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               a2);
      else
        v4 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
