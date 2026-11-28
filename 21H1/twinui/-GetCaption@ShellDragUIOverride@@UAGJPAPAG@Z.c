/*
 * XREFs of ?GetCaption@ShellDragUIOverride@@UAGJPAPAG@Z @ 0x102316A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall ShellDragUIOverride::GetCaption(HINSTANCE ecx0, ShellDragUIOverride *this, unsigned __int16 **a3)
{
  int v3; // esi
  int v4; // edi
  unsigned __int16 *v5; // eax
  const unsigned __int16 **v7; // [esp+0h] [ebp-30h]
  unsigned int v8; // [esp+0h] [ebp-30h]
  unsigned __int16 *v9; // [esp+4h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  unsigned __int16 *v12; // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+14h] [ebp-1Ch]
  int v14; // [esp+18h] [ebp-18h]
  unsigned int v15; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 v16[6]; // [esp+20h] [ebp-10h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v3 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  *a3 = 0;
  v17 = 0;
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         0xD6D8u,
         (HMODULE)&_ImageBase,
         ecx0,
         (const WCHAR **)&v15,
         v16,
         v7,
         v9)
    && (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v12,
               (unsigned __int16 *)v15,
               v16[0]),
        v4 >= 0) )
  {
    v5 = v12;
    v12 = 0;
    v14 = 0;
    v13 = 0;
    *a3 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      244,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)v4,
      v8,
      v10,
      v11);
    v3 = v4;
  }
  v17 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return v3;
}
