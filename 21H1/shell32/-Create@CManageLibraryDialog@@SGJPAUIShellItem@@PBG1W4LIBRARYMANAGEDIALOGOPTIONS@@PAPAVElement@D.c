/*
 * XREFs of ?Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BFC4C3
 * Callers:
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 * Callees:
 *     ??0CManageLibraryDialog@@QAE@XZ @ 0x69BFC1B2 (--0CManageLibraryDialog@@QAE@XZ.c)
 *     ?Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69BFC773 (-Initialize@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 */

HRESULT __userpurge CManageLibraryDialog::Create@<eax>(
        const WCHAR *a1@<edx>,
        struct IShellItem *a2@<ecx>,
        const WCHAR *psz,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        enum LIBRARYMANAGEDIALOGOPTIONS a6,
        struct DirectUI::Element **a7,
        HINSTANCE a8)
{
  HRESULT v9; // esi
  HANDLE ProcessHeap; // eax
  CManageLibraryDialog *v11; // eax
  CManageLibraryDialog *v12; // edi
  SIZE_T v14; // [esp-4h] [ebp-14h]

  *(_DWORD *)a5 = 0;
  LODWORD(v14) = 556;
  v9 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v11 = (CManageLibraryDialog *)HeapAlloc(ProcessHeap, 8u, v14);
  v12 = v11;
  if ( v11 )
  {
    CManageLibraryDialog::CManageLibraryDialog(v11);
    *((_DWORD *)v12 + 46) = a4;
    v9 = CManageLibraryLocationBase::Initialize((CManageLibraryDialog *)((char *)v12 + 164), a2);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a1 )
      v9 = SHStrDupW(a1, (LPWSTR *)v12 + 137);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( psz )
      v9 = SHStrDupW(psz, (LPWSTR *)v12 + 138);
    if ( v9 < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v12, 1);
    else
      *(_DWORD *)a5 = v12;
  }
  return v9;
}
