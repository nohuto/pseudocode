/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AAEXPAVCFileSource@@@Z @ 0x69CF8944
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 */

void __thiscall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  int **v3; // eax
  int *v4; // eax
  int v5; // eax
  ITEMIDLIST *v6; // esi
  UINT v7; // [esp-Ch] [ebp-20h]
  SHChangeNotifyEntry pshcne; // [esp+Ch] [ebp-8h] BYREF

  v3 = (int **)*((_DWORD *)a2 + 2);
  if ( v3 && (v4 = *v3) != 0 )
    v5 = *v4;
  else
    v5 = 0;
  if ( !v5 )
  {
    v6 = ILClone(*((LPCITEMIDLIST *)a2 + 1));
    if ( v6 )
    {
      pshcne.fRecursive = 0;
      v7 = *((_DWORD *)this + 8);
      pshcne.pidl = v6;
      *((_DWORD *)this + 9) = SHChangeNotifyRegister(*((HWND *)this + 3), 32771, 1023, v7, 1, &pshcne);
      CoTaskMemFree(v6);
    }
  }
}
