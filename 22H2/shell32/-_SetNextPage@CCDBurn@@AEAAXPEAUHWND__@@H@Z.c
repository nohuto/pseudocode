/*
 * XREFs of ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801F82A4
 * Callers:
 *     ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801EF3C0 (-_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F0A10 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801F66A8 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F87D8 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F9BDC (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_SetNextPage(CCDBurn *this, HWND a2, int a3)
{
  LPARAM v4; // rbx
  HWND Parent; // rax

  v4 = *((_QWORD *)this + a3 + 100);
  Parent = GetParent(a2);
  SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v4);
  SetWindowLongPtrW(a2, 0, -1LL);
}
