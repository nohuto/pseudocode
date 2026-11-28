/*
 * XREFs of ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x1803F3CD0
 * Callers:
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x1803F3670 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x1803F4C04 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

int __fastcall CProgressDialog::SetCancelMsg(LPWSTR *this, const unsigned __int16 *a2, const void *a3)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_DWORD *)this + 42) )
  {
    g_pfn_Str_SetPtrW(this + 28, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 3u, a2, 0);
  }
  return result;
}
