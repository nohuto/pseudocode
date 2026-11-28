/*
 * XREFs of ?_FreeDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD43CE
 * Callers:
 *     ??1CTransferConfirmation@@UAE@XZ @ 0x69BD111C (--1CTransferConfirmation@@UAE@XZ.c)
 *     ?Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z @ 0x69BD17F0 (-Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ @ 0x69BD16EC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ.c)
 */

int __thiscall CTransferConfirmation::_FreeDialogSettings(CTransferConfirmation *this)
{
  int v2; // ebx
  HLOCAL *v3; // edi

  v2 = 2;
  *((_DWORD *)this + 22) = 0;
  v3 = (HLOCAL *)((char *)this + 196);
  *((_DWORD *)this + 47) = 16896;
  do
  {
    ConfirmationUIUtils::CConfirmItemInfo::Clear(v3);
    v3 += 6;
    --v2;
  }
  while ( v2 );
  *((_DWORD *)this + 61) = 0;
  if ( *((_DWORD *)this + 30) )
  {
    DeleteObject(*((HGDIOBJ *)this + 30));
    *((_DWORD *)this + 30) = 0;
  }
  if ( *((_DWORD *)this + 35) )
  {
    DestroyIcon(*((HICON *)this + 35));
    *((_DWORD *)this + 35) = 0;
  }
  LocalFree(*((HLOCAL *)this + 39));
  *((_DWORD *)this + 39) = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 144);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 160);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 172);
  *((_DWORD *)this + 31) = 0;
  return 0;
}
