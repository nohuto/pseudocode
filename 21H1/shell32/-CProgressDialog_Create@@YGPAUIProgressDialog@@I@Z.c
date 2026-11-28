/*
 * XREFs of ?CProgressDialog_Create@@YGPAUIProgressDialog@@I@Z @ 0x69A5C9D3
 * Callers:
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F710 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct IProgressDialog *__thiscall CProgressDialog_Create(void *this)
{
  LPVOID ppv; // [esp+4h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  ppv = 0;
  if ( CoCreateInstance(&CLSID_ProgressDialog, 0, 1u, &_GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4, &ppv) >= 0
    && LoadStringW(g_hinst, (UINT)this, Buffer, 260) )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 20))(
      *(_DWORD *)(*(_DWORD *)ppv + 20),
      ppv,
      Buffer);
  }
  return (struct IProgressDialog *)ppv;
}
