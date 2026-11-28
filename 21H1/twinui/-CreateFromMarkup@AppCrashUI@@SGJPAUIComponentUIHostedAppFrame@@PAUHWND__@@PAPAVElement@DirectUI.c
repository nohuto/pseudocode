/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ @ 0x103206D4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$HNewAndZero@VAppCrashUI@@@DirectUI@@YGPAVAppCrashUI@@XZ @ 0x10321D90 (--$HNewAndZero@VAppCrashUI@@@DirectUI@@YGPAVAppCrashUI@@XZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30 (-ConfigureCrashText@AppCrashUI@@AAEJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge AppCrashUI::CreateFromMarkup@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        struct IComponentUIHostedAppFrame *a3,
        HWND a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element *v6; // eax
  struct DirectUI::Element *v7; // edi
  int LastError; // esi
  void *v9; // eax
  void *v10; // eax
  int v11; // ebx
  void *v12; // eax
  DirectUI::Element *v13; // ecx
  void *v15; // [esp+0h] [ebp-58h]
  const char *v16; // [esp+4h] [ebp-54h]
  const char *v17; // [esp+8h] [ebp-50h]
  struct DirectUI::Element *v18[3]; // [esp+10h] [ebp-48h] BYREF
  char v19; // [esp+1Ch] [ebp-3Ch]
  struct IComponentUIHostedAppFrame *v20; // [esp+20h] [ebp-38h]
  int v21; // [esp+24h] [ebp-34h]
  DirectUI::Element *v22; // [esp+28h] [ebp-30h]
  unsigned int v23; // [esp+2Ch] [ebp-2Ch] BYREF
  DirectUI::Element *v24; // [esp+30h] [ebp-28h]
  struct DirectUI::Element *v25; // [esp+34h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+38h] [ebp-20h] BYREF
  int v27; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v21 = a2;
  v20 = a3;
  *(_DWORD *)a3 = 0;
  v6 = DirectUI::HNewAndZero<AppCrashUI>();
  v7 = v6;
  v25 = v6;
  if ( v6 )
  {
    v24 = v6;
    v27 = 0;
    v9 = (void *)DirectUI::HWNDElement::Initialize(v25, a1, 1, 0, 0, 0);
    LastError = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v10 = (void *)CDUIResourceManager::CreateElement(
                      (CDUIResourceManager *)&g_appCrashUIResourceManager,
                      L"AppCrashUI",
                      v25,
                      0,
                      &v23,
                      v18);
      LastError = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v19 = 1;
        v18[1] = (struct DirectUI::Element *)&v25;
        v18[2] = (struct DirectUI::Element *)&v23;
        LOBYTE(v27) = 1;
        if ( GetWindowRect(a1, &Rect) )
        {
          v11 = Rect.bottom - Rect.top;
          v22 = v25;
          LastError = DirectUI::Element::SetWidth(v25, Rect.right - Rect.left);
          if ( LastError < 0 || (LastError = DirectUI::Element::SetHeight(v22, v11), LastError < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              59,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              (void *)LastError,
              (unsigned int)v15,
              v16,
              (int)v17);
          }
          else
          {
            Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)v25 + 41, v21);
            v12 = (void *)AppCrashUI::ConfigureCrashText((IUnknown **)v25);
            LastError = (int)v12;
            if ( (int)v12 >= 0 )
            {
              v24 = 0;
              LastError = 0;
              *(_DWORD *)v20 = v7;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                65,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                v12,
                (unsigned int)v15,
                v16,
                (int)v17);
            }
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                        v15,
                        (unsigned int)v16,
                        v17);
        }
        LOBYTE(v27) = 0;
        v19 = 0;
        DirectUI::Element::EndDefer(v25, v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          49,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
          v10,
          (unsigned int)v15,
          v16,
          (int)v17);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        44,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        v9,
        (unsigned int)v15,
        v16,
        (int)v17);
    }
    v27 = -1;
    v13 = v24;
    v24 = 0;
    if ( v13 )
      DirectUI::Element::Destroy(v13, 1);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      39,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (void *)0x8007000E,
      (unsigned int)v15,
      v16,
      (int)v17);
  }
  return LastError;
}
