/*
 * XREFs of ?AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z @ 0x69A6805E
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z @ 0x69A68AB9 (-FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge AddComboStringAndData@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v6; // eax
  unsigned int v7; // esi
  WPARAM v9; // [esp-8h] [ebp-10h]
  LPARAM v10; // [esp+0h] [ebp-8h]
  LPARAM v11; // [esp+0h] [ebp-8h]

  HIDWORD(v9) = a1;
  LODWORD(v9) = 0;
  v6 = SendMessageW(a2, 0x143u, v9, v10);
  v7 = v6;
  if ( v6 != -1 )
    SendMessageW(a2, 0x151u, __PAIR64__((unsigned int)a3, v6), v11);
  return v7;
}
