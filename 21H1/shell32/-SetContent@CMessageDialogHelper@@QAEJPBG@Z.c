/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x69B5CEFD
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 */

int __thiscall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, PVOID); // edi
  HSTRING_HEADER *v4; // eax
  HSTRING_HEADER v6; // [esp+10h] [ebp-2Ch] BYREF
  const WCHAR *v7[5]; // [esp+28h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 9);
  v7[0] = a2;
  v3 = *(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v2 + 56);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, v7, (int)a2);
  v7[4] = 0;
  return v3(v3, v2, v4[1].Reserved.Reserved1);
}
