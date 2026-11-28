/*
 * XREFs of ?CDrives_AddPage@@YGHPBU_PROPSHEETPAGEW@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9EE4
 * Callers:
 *     ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC (-CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z.c)
 *     _CDrives_AddPages@12 @ 0x69ADD170 (_CDrives_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __userpurge CDrives_AddPage@<eax>(
        int (__thiscall *a1)(_DWORD, HPROPSHEETPAGE, const struct _PROPSHEETPAGEW *)@<edx>,
        const PROPSHEETPAGEW_V4 *a2@<ecx>,
        const struct _PROPSHEETPAGEW *a3,
        int (__stdcall *a4)(struct _PSP *, int),
        int a5)
{
  HPROPSHEETPAGE PropertySheetPageW; // eax
  struct _PSP *v7; // edi
  int v8; // esi

  PropertySheetPageW = CreatePropertySheetPageW(a2);
  v7 = PropertySheetPageW;
  if ( !PropertySheetPageW )
    return 0;
  v8 = a1(a1, PropertySheetPageW, a3);
  if ( !v8 )
    DestroyPropertySheetPage(v7);
  return v8;
}
