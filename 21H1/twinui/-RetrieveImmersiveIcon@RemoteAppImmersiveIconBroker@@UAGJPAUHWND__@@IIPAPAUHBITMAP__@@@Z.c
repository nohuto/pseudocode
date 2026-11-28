/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UAGJPAUHWND__@@IIPAPAUHBITMAP__@@@Z @ 0x10349260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515 (-LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z.c)
 */

int __userpurge RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon@<eax>(
        bool a1@<dil>,
        RemoteAppImmersiveIconBroker *this,
        HWND a3,
        unsigned int nNumber,
        unsigned int a5,
        HBITMAP *a6)
{
  unsigned int v6; // ebx
  int ImmersiveAppIdFromWindow; // esi
  int v8; // esi
  unsigned int v9; // esi
  unsigned int v10; // eax
  void *ImmersiveIcon; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-18h]
  unsigned int v14; // [esp+0h] [ebp-18h]
  HBITMAP *v15; // [esp+4h] [ebp-14h]
  const char *v16; // [esp+4h] [ebp-14h]
  struct tagSIZE v17; // [esp+8h] [ebp-10h] BYREF
  int v18; // [esp+10h] [ebp-8h]
  int nNumerator; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  v6 = a5;
  v17.cx = 0;
  v17.cy = 0;
  v18 = 0;
  nNumerator = GetDpiForShellUIComponent(0);
  *a6 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v17.cy = -1;
  v18 = -1;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                               a3,
                               (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v17);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v8 = nNumber;
    if ( !nNumber )
    {
      v8 = MulDiv(*((_DWORD *)this + 3), nNumerator, 96);
      nNumber = v8;
    }
    if ( !a5 )
      v6 = MulDiv(*((_DWORD *)this + 3), nNumerator, 96);
    v9 = MulDiv(v8, *((_DWORD *)this + 4), *((_DWORD *)this + 3));
    v10 = MulDiv(v6, *((_DWORD *)this + 4), *((_DWORD *)this + 3));
    ImmersiveIcon = (void *)ImmersiveIcons::LoadImmersiveIcon(
                              (ImmersiveIcons *)1,
                              (struct tagSIZE)__PAIR64__((unsigned int)a6, v17.cx),
                              (struct tagSIZE)__PAIR64__(v6, nNumber),
                              (struct tagSIZE)__PAIR64__(v6, nNumber),
                              v9,
                              v10,
                              a1,
                              v13,
                              v15);
    ImmersiveAppIdFromWindow = (int)ImmersiveIcon;
    if ( (int)ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        ImmersiveIcon,
        v14,
        v16,
        v17.cx);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return ImmersiveAppIdFromWindow;
}
