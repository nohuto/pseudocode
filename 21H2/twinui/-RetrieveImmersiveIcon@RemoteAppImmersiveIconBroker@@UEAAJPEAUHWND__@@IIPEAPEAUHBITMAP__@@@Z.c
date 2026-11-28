/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x18034EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003095C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180400440 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        CallerIdentity *a2,
        int a3,
        int a4,
        HBITMAP *a5)
{
  int v6; // edi
  int v7; // esi
  unsigned int DpiForShellUIComponent; // r15d
  unsigned __int16 **v11; // r8
  int ImmersiveAppIdFromWindow; // ebx
  int ImmersiveIcon; // eax
  unsigned int v15; // [rsp+28h] [rbp-38h]
  ImmersiveIcons *v16; // [rsp+40h] [rbp-20h]
  HWND__ v17[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct tagSIZE v21; // [rsp+A0h] [rbp+40h]

  *(_QWORD *)&v17[0].unused = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = a4;
  v7 = a3;
  v16 = (ImmersiveIcons *)__PAIR64__(a4, a3);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *a5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  v18 = -1LL;
  v19 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v17, v11);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    if ( !v7 )
    {
      v7 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      LODWORD(v16) = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      HIDWORD(v16) = v6;
    }
    v21.cx = MulDiv(v7, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    v21.cy = MulDiv(v6, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    LOBYTE(v15) = 1;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v16,
                      (struct tagSIZE)v16,
                      v21,
                      (struct tagSIZE)2105376LL,
                      DpiForShellUIComponent,
                      v15,
                      v17[0].unused,
                      (const unsigned __int16 *)a5,
                      (HBITMAP *)v16);
    ImmersiveAppIdFromWindow = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        (const char *)(unsigned int)ImmersiveIcon);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
