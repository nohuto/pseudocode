/*
 * XREFs of ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F710
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CProgressDialog_Create@@YGPAUIProgressDialog@@I@Z @ 0x69A5C9D3 (-CProgressDialog_Create@@YGPAUIProgressDialog@@I@Z.c)
 */

int __thiscall CFilePropSheetPage::_CreateAttributeProgressDlg(CFilePropSheetPage *this)
{
  int result; // eax
  void (__thiscall *v3)(_DWORD, _DWORD, int, WCHAR *, _DWORD, _DWORD); // ecx
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD); // ecx
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = (int)CProgressDialog_Create((void *)0x711E);
  *((_DWORD *)this + 9) = result;
  if ( result )
  {
    LoadStringW(g_hinst, 0x7120u, Buffer, 260);
    v3 = *(void (__thiscall **)(_DWORD, _DWORD, int, WCHAR *, _DWORD, _DWORD))(**((_DWORD **)this + 9) + 40);
    v3(v3, *((_DWORD *)this + 9), 1, Buffer, 0, 0);
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 9) + 12);
    v4(v4, *((_DWORD *)this + 9), *((_DWORD *)this + 335), 0, 2, 0);
    return 1;
  }
  return result;
}
