/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 *     ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x10321CEF (--$As@UIApplicationHost@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$Com.c)
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x10321D1F (--$As@UIPickerInternal@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ?GetClassNameForPickerType@AppCrashUI@@AAEJW4PICKER_TYPE@@PAPBG@Z @ 0x103222A6 (-GetClassNameForPickerType@AppCrashUI@@AAEJW4PICKER_TYPE@@PAPBG@Z.c)
 *     ?SetClassAndForegroundColor@AppCrashUI@@AAEJPAVElement@DirectUI@@PBGK@Z @ 0x103223E9 (-SetClassAndForegroundColor@AppCrashUI@@AAEJPAVElement@DirectUI@@PBGK@Z.c)
 */

int __thiscall AppCrashUI::ConfigureCrashText(IUnknown **this)
{
  void *Service; // eax
  int v3; // esi
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *ClassNameForPickerType; // eax
  void *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // esi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  AppCrashUI *v15; // ecx
  struct DirectUI::Element *v16; // edi
  unsigned int v17; // ebx
  void *v18; // eax
  AppCrashUI *v19; // ecx
  void *v20; // eax
  unsigned int v22; // [esp+0h] [ebp-48h]
  const char *v23; // [esp+4h] [ebp-44h]
  int v24; // [esp+8h] [ebp-40h]
  unsigned int v26; // [esp+14h] [ebp-34h] BYREF
  double v27; // [esp+18h] [ebp-30h]
  unsigned int v28; // [esp+20h] [ebp-28h] BYREF
  int v29; // [esp+24h] [ebp-24h] BYREF
  unsigned __int16 *v30; // [esp+28h] [ebp-20h] BYREF
  int v31; // [esp+2Ch] [ebp-1Ch] BYREF
  unsigned int v32; // [esp+30h] [ebp-18h] BYREF
  int v33; // [esp+34h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+38h] [ebp-10h] BYREF
  int v35; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v26 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v26);
  v35 = 1;
  ppvOut[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = (void *)IUnknown_QueryService(
                      this[41],
                      &IID_IFilePickerInternal,
                      &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      ppvOut);
  v3 = (int)Service;
  if ( (int)Service >= 0 )
  {
    v33 = 0;
    LOBYTE(v35) = 2;
    v4 = (void *)Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IApplicationHost>(ppvOut, &v33);
    v3 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v33 + 12))(
                     *(_DWORD *)(*(_DWORD *)v33 + 12),
                     v33,
                     &v32);
      v3 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        v6 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v33 + 16))(
                       *(_DWORD *)(*(_DWORD *)v33 + 16),
                       v33,
                       &v28);
        v3 = (int)v6;
        if ( (int)v6 >= 0 )
        {
          v31 = 0;
          LOBYTE(v35) = 3;
          v7 = (void *)Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(ppvOut, &v31);
          v3 = (int)v7;
          if ( (int)v7 >= 0 )
          {
            v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v31 + 16))(
                           *(_DWORD *)(*(_DWORD *)v31 + 16),
                           v31,
                           &v29);
            v3 = (int)v8;
            if ( (int)v8 >= 0 )
            {
              ClassNameForPickerType = (void *)AppCrashUI::GetClassNameForPickerType(v29, &v30);
              v3 = (int)ClassNameForPickerType;
              if ( (int)ClassNameForPickerType >= 0 )
              {
                v10 = (void *)DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this, v28);
                v3 = (int)v10;
                if ( (int)v10 >= 0 )
                {
                  v11 = StrToID(L"CrashTextPrimary");
                  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
                  v13 = StrToID(L"CrashTextSecondary");
                  v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
                  v16 = v14;
                  if ( Descendent )
                  {
                    if ( v14 )
                    {
                      v27 = (double)HIBYTE(v32);
                      v17 = ((unsigned int)(unsigned __int64)(v27 * 0.6) << 24) | v32 & 0xFFFFFF;
                      v18 = (void *)AppCrashUI::SetClassAndForegroundColor(v15, Descendent, v30, v32);
                      v3 = (int)v18;
                      if ( (int)v18 >= 0 )
                      {
                        v20 = (void *)AppCrashUI::SetClassAndForegroundColor(v19, v16, v30, v17);
                        v3 = (int)v20;
                        if ( (int)v20 >= 0 )
                          v3 = 0;
                        else
                          wil::details::in1diag3::Return_Hr(
                            117,
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                            v20,
                            v22,
                            v23,
                            v24);
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          116,
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                          v18,
                          v22,
                          v23,
                          v24);
                      }
                    }
                    else
                    {
                      v3 = -2147418113;
                      wil::details::in1diag3::Return_Hr(
                        109,
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                        (void *)0x8000FFFF,
                        v22,
                        v23,
                        v24);
                    }
                  }
                  else
                  {
                    v3 = -2147418113;
                    wil::details::in1diag3::Return_Hr(
                      108,
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                      (void *)0x8000FFFF,
                      v22,
                      v23,
                      v24);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    103,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v10,
                    v22,
                    v23,
                    v24);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  100,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                  ClassNameForPickerType,
                  v22,
                  v23,
                  v24);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                98,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                v8,
                v22,
                v23,
                v24);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              96,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
              v7,
              v22,
              v23,
              v24);
          }
          LOBYTE(v35) = 2;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            92,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
            v6,
            v22,
            v23,
            v24);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          90,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
          v5,
          v22,
          v23,
          v24);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        88,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        v4,
        v22,
        v23,
        v24);
    }
    LOBYTE(v35) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      84,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      Service,
      v22,
      v23,
      v24);
  }
  LOBYTE(v35) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  v35 = -1;
  if ( v26 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v26);
    v26 = 0;
  }
  return v3;
}
