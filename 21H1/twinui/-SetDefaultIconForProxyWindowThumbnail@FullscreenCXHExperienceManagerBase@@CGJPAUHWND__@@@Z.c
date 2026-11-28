/*
 * XREFs of ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z @ 0x102FF5C8
 * Callers:
 *     ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@IIJ@Z @ 0x103001B0 (-s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHFONT__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1023AAF7 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHFONT__@@P6GHPAX@Z$1-DeleteObject@@YGH.c)
 *     ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CGPAUHICON__@@PAUHBITMAP__@@@Z @ 0x102E20A0 (-HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CGPAUHICON__@@PAUHBITMAP__@@@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515 (-LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(HWND this)
{
  void *v2; // edi
  HMONITOR v3; // eax
  int DpiForMonitor; // esi
  int v5; // edx
  unsigned int SystemMetrics; // esi
  unsigned int v8; // eax
  void *ImmersiveIcon; // eax
  void *v10; // esi
  HICON v11; // eax
  struct tagSIZE v12; // [esp-20h] [ebp-48h]
  WPARAM v13; // [esp-8h] [ebp-30h]
  unsigned int v14; // [esp+0h] [ebp-28h]
  LPARAM v15; // [esp+0h] [ebp-28h]
  const char *v16; // [esp+4h] [ebp-24h]
  HBITMAP *v17; // [esp+8h] [ebp-20h]
  int v18; // [esp+8h] [ebp-20h]
  char v19[4]; // [esp+10h] [ebp-18h] BYREF
  int v20; // [esp+14h] [ebp-14h] BYREF
  HBITMAP v21[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = 0;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( !v3 )
  {
    DpiForMonitor = -2147418113;
    v5 = 330;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (void *)DpiForMonitor,
      v14,
      v16,
      (int)v17);
    return (void *)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v3, 0, &v20, v19);
  if ( DpiForMonitor < 0 )
  {
    v5 = 333;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(11);
  v8 = GetSystemMetrics(12);
  v21[0] = 0;
  v21[3] = 0;
  v12.cy = (LONG)v21;
  v12.cx = (LONG)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
  ImmersiveIcon = (void *)ImmersiveIcons::LoadImmersiveIcon(
                            0,
                            v12,
                            (struct tagSIZE)__PAIR64__(v8, SystemMetrics),
                            (struct tagSIZE)__PAIR64__(v8, SystemMetrics),
                            SystemMetrics,
                            v8,
                            v14,
                            (const unsigned __int16 *)v16,
                            v17);
  v10 = ImmersiveIcon;
  if ( ImmersiveIcon != (void *)-2147023564 )
  {
    if ( (int)ImmersiveIcon >= 0 )
    {
      v11 = FullscreenCXHExperienceManagerBase::HICONFromBitmap(v21[0]);
      if ( v11 )
      {
        HIDWORD(v13) = v11;
        LODWORD(v13) = 0;
        SendMessageW(this, 0x80u, v13, v15);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        344,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        ImmersiveIcon,
        v15,
        (const char *)HIDWORD(v15),
        v18);
      v2 = v10;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>((int *)v21);
  return v2;
}
