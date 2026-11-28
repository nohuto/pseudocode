/*
 * XREFs of ?_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z @ 0x69BD6233
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall CTransferConfirmation::_SetResources(
        HINSTANCE this,
        int a2,
        int a3,
        unsigned int a4,
        enum SHSTOCKICONID a5)
{
  int v6; // edi
  const unsigned __int16 **v8; // [esp+0h] [ebp-10h]
  unsigned __int16 *v9; // [esp+4h] [ebp-Ch]
  unsigned int v10; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 v11; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  *((_DWORD *)this + 31) = a2;
  *((_DWORD *)this + 32) = a3;
  *((_DWORD *)this + 34) = a5;
  if ( a4 )
  {
    *((_DWORD *)this + 33) = a4;
    v6 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(a4, hinst, this, (const WCHAR **)&v10, &v11, v8, v9) )
      return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
               (_DWORD *)this + 36,
               (unsigned __int16 *)v10,
               v11);
  }
  return v6;
}
