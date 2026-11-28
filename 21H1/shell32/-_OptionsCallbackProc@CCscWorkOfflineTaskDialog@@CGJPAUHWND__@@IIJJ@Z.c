/*
 * XREFs of ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C0FB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z @ 0x69C0FA33 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AAEJH@Z.c)
 */

int __stdcall CCscWorkOfflineTaskDialog::_OptionsCallbackProc(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        CCscWorkOfflineTaskDialog *a5)
{
  int v5; // edx

  v5 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *((_DWORD *)a5 + 2) = a1;
      return v5;
    }
    if ( a2 != 2 )
    {
      if ( a2 == 5 )
        *((_DWORD *)a5 + 2) = 0;
      return v5;
    }
    v5 = CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked(a5, a3);
  }
  else
  {
    *((_DWORD *)a5 + 2) = a1;
  }
  if ( v5 < 0 )
    return 1;
  return v5;
}
