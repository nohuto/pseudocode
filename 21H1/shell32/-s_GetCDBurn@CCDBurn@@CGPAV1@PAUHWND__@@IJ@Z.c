/*
 * XREFs of ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D
 * Callers:
 *     ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z @ 0x69A34C30 (-_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A34E10 (-s_ChangeFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35010 (-s_DoneDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_EarlyExitDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A350F0 (-s_EarlyExitDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35160 (-s_HDFullDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351D0 (-s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351F0 (-s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A35210 (-s_ProgressDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352A0 (-s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352C0 (-s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

struct CCDBurn *__userpurge CCDBurn::s_GetCDBurn@<eax>(int a1@<edx>, HWND a2@<ecx>, HWND a3, unsigned int a4, int a5)
{
  if ( a1 != 272 )
    return (struct CCDBurn *)GetWindowLongW(a2, -21);
  SetWindowLongW(a2, -21, *((_DWORD *)a3 + 7));
  return (struct CCDBurn *)*((_DWORD *)a3 + 7);
}
