/*
 * XREFs of ??_GCAppInstanceFolder@@UAEPAXI@Z @ 0x10302C50
 * Callers:
 *     ??_ECAppInstanceFolder@@WBM@AEPAXI@Z @ 0x1015E690 (--_ECAppInstanceFolder@@WBM@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAE@XZ @ 0x10302930 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MAE@XZ.c)
 */

CAppInstanceFolder *__thiscall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  void *v3; // eax

  v3 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  CoTaskMemFree(v3);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_DWORD *)this + 7);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
