/*
 * XREFs of ?get_Label@CActivationErrorPopupCommand@@UAGJPAPAG@Z @ 0x101AF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __stdcall CActivationErrorPopupCommand::get_Label(CActivationErrorPopupCommand *this, unsigned __int16 **a2)
{
  int v2; // esi
  unsigned int v3; // edx
  unsigned __int16 *v4; // ecx
  const unsigned __int16 **v6; // [esp+0h] [ebp-20h]
  unsigned __int16 *v7; // [esp+4h] [ebp-1Ch]
  unsigned __int16 *v8; // [esp+Ch] [ebp-14h] BYREF
  int v9; // [esp+10h] [ebp-10h]
  int v10; // [esp+14h] [ebp-Ch]
  struct HINSTANCE__ v11; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v12; // [esp+1Ch] [ebp-4h] BYREF

  v8 = 0;
  *a2 = 0;
  v2 = -2147467259;
  v3 = *((_DWORD *)this + 4);
  v9 = 0;
  v10 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         v3,
         (HMODULE)&_ImageBase,
         &v11,
         (const WCHAR **)&v11,
         &v12,
         v6,
         v7) )
  {
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v8,
           (unsigned __int16 *)v11.unused,
           v12);
    if ( v2 >= 0 )
    {
      v4 = v8;
      v8 = 0;
      v10 = 0;
      v9 = 0;
      *a2 = v4;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  return v2;
}
