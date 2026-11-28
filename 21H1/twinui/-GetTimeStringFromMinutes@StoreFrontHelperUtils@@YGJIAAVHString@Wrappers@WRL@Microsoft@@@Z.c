/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A959A
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z @ 0x101B01D1 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z.c)
 *     ??$ActivateInstance@UINumberFormatter@NumberFormatting@Globalization@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUINumberFormatter@NumberFormatting@Globalization@1@@Z @ 0x103A9309 (--$ActivateInstance@UINumberFormatter@NumberFormatting@Globalization@Windows@@@Foundation@Window.c)
 */

HRESULT __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(unsigned int a1, HSTRING *a2)
{
  int v2; // esi
  void *v4; // eax
  HRESULT v5; // esi
  void *v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // edx
  _DWORD **v9; // edi
  unsigned int v10; // ebx
  void *v11; // eax
  _DWORD **v12; // edi
  void *v13; // eax
  _DWORD **v14; // edi
  void *v15; // eax
  int v16; // edx
  PCWSTR v17; // esi
  PCWSTR v18; // eax
  PCWSTR v19; // esi
  PCWSTR v20; // eax
  PCWSTR v21; // eax
  PCWSTR v22; // esi
  PCWSTR v23; // eax
  PCWSTR StringRawBuffer; // esi
  PCWSTR v25; // eax
  PCWSTR v26; // eax
  PCWSTR v27; // esi
  PCWSTR v28; // eax
  PCWSTR v29; // esi
  PCWSTR v30; // eax
  PCWSTR v31; // eax
  PCWSTR v32; // esi
  PCWSTR v33; // eax
  PCWSTR v34; // esi
  PCWSTR v35; // eax
  PCWSTR v36; // eax
  PCWSTR v37; // eax
  PCWSTR v38; // eax
  unsigned int v40; // [esp+0h] [ebp-438h]
  const char *v41; // [esp+4h] [ebp-434h]
  int v42; // [esp+8h] [ebp-430h]
  unsigned int v44; // [esp+14h] [ebp-424h]
  unsigned int v45; // [esp+18h] [ebp-420h]
  int v46; // [esp+1Ch] [ebp-41Ch] BYREF
  _DWORD **v47; // [esp+20h] [ebp-418h] BYREF
  HSTRING v48; // [esp+24h] [ebp-414h] BYREF
  HSTRING v49; // [esp+28h] [ebp-410h] BYREF
  HSTRING string; // [esp+2Ch] [ebp-40Ch] BYREF
  WCHAR sourceString[256]; // [esp+30h] [ebp-408h] BYREF
  WCHAR Buffer[258]; // [esp+230h] [ebp-208h] BYREF
  int retaddr; // [esp+43Ch] [ebp+4h]

  v2 = dword_1043CA2C;
  v47 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v47);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Globalization::NumberFormatting::INumberFormatter>(
                 &v47,
                 v2,
                 0);
  v5 = (HRESULT)v4;
  if ( (int)v4 >= 0 )
  {
    v46 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
    v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v47)(
                   **v47,
                   v47,
                   &_GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6,
                   &v46);
    v5 = (HRESULT)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        103,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v6,
        v40,
        v41,
        v42);
LABEL_88:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
      goto LABEL_89;
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v46 + 60))(*(_DWORD *)(*(_DWORD *)v46 + 60), v46, 0);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v46 + 44))(*(_DWORD *)(*(_DWORD *)v46 + 44), v46, 0);
    v44 = a1 / 0x18 / 0x3C;
    v7 = a1 / 0x3C;
    v8 = a1 % 0x3C;
    v9 = v47;
    v45 = v8;
    v10 = v7 % 0x18;
    WindowsDeleteString(0);
    v48 = 0;
    v11 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD, HSTRING *))(*v9)[7])(
                    (*v9)[7],
                    v9,
                    v44,
                    0,
                    &v48);
    v5 = (HRESULT)v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        119,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v11,
        v40,
        v41,
        v42);
LABEL_87:
      WindowsDeleteString(v48);
      v48 = 0;
      goto LABEL_88;
    }
    v12 = v47;
    WindowsDeleteString(0);
    string = 0;
    v13 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD, HSTRING *))(*v12)[7])(
                    (*v12)[7],
                    v12,
                    v10,
                    0,
                    &string);
    v5 = (HRESULT)v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        122,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v13,
        v40,
        v41,
        v42);
LABEL_86:
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_87;
    }
    v14 = v47;
    WindowsDeleteString(0);
    v49 = 0;
    v15 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD, HSTRING *))(*v14)[7])(
                    (*v14)[7],
                    v14,
                    v45,
                    0,
                    &v49);
    v5 = (HRESULT)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        125,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        v15,
        v40,
        v41,
        v42);
LABEL_85:
      WindowsDeleteString(v49);
      v49 = 0;
      goto LABEL_86;
    }
    if ( v44 <= 1 )
    {
      if ( v44 == 1 )
      {
        if ( v10 <= 1 )
        {
          if ( v10 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3460u, Buffer, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v16 = 159;
              goto LABEL_82;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
            v25 = WindowsGetStringRawBuffer(v48, 0);
            v5 = StringCchPrintfW(
                   (unsigned __int16 *)sourceString,
                   0x100u,
                   (const unsigned __int16 *)Buffer,
                   v25,
                   StringRawBuffer);
            if ( v5 < 0 )
            {
              v16 = 160;
              goto LABEL_82;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, Buffer, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v16 = 165;
              goto LABEL_82;
            }
            v26 = WindowsGetStringRawBuffer(v48, 0);
            v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v26);
            if ( v5 < 0 )
            {
              v16 = 166;
              goto LABEL_82;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Fu, Buffer, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v16 = 153;
            goto LABEL_82;
          }
          v22 = WindowsGetStringRawBuffer(string, 0);
          v23 = WindowsGetStringRawBuffer(v48, 0);
          v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v23, v22);
          if ( v5 < 0 )
          {
            v16 = 154;
            goto LABEL_82;
          }
        }
      }
      else if ( v10 <= 1 )
      {
        if ( v10 == 1 )
        {
          if ( v45 <= 1 )
          {
            if ( v45 == 1 )
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3466u, Buffer, 256) - 1) > 0xFF )
              {
                v5 = -2147024774;
                v16 = 203;
                goto LABEL_82;
              }
              v34 = WindowsGetStringRawBuffer(v49, 0);
              v35 = WindowsGetStringRawBuffer(string, 0);
              v5 = StringCchPrintfW(
                     (unsigned __int16 *)sourceString,
                     0x100u,
                     (const unsigned __int16 *)Buffer,
                     v35,
                     v34);
              if ( v5 < 0 )
              {
                v16 = 204;
                goto LABEL_82;
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3467u, Buffer, 256) - 1) > 0xFF )
              {
                v5 = -2147024774;
                v16 = 209;
                goto LABEL_82;
              }
              v36 = WindowsGetStringRawBuffer(string, 0);
              v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v36);
              if ( v5 < 0 )
              {
                v16 = 210;
                goto LABEL_82;
              }
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3465u, Buffer, 256) - 1) > 0xFF )
            {
              v5 = -2147024774;
              v16 = 197;
              goto LABEL_82;
            }
            v32 = WindowsGetStringRawBuffer(v49, 0);
            v33 = WindowsGetStringRawBuffer(string, 0);
            v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v33, v32);
            if ( v5 < 0 )
            {
              v16 = 198;
              goto LABEL_82;
            }
          }
        }
        else if ( v45 <= 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3469u, Buffer, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v16 = 224;
            goto LABEL_82;
          }
          v38 = WindowsGetStringRawBuffer(v49, 0);
          v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v38);
          if ( v5 < 0 )
          {
            v16 = 225;
            goto LABEL_82;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3468u, Buffer, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v16 = 218;
            goto LABEL_82;
          }
          v37 = WindowsGetStringRawBuffer(v49, 0);
          v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v37);
          if ( v5 < 0 )
          {
            v16 = 219;
            goto LABEL_82;
          }
        }
      }
      else if ( v45 <= 1 )
      {
        if ( v45 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3463u, Buffer, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v16 = 182;
            goto LABEL_82;
          }
          v29 = WindowsGetStringRawBuffer(v49, 0);
          v30 = WindowsGetStringRawBuffer(string, 0);
          v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v30, v29);
          if ( v5 < 0 )
          {
            v16 = 183;
            goto LABEL_82;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3464u, Buffer, 256) - 1) > 0xFF )
          {
            v5 = -2147024774;
            v16 = 188;
            goto LABEL_82;
          }
          v31 = WindowsGetStringRawBuffer(string, 0);
          v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v31);
          if ( v5 < 0 )
          {
            v16 = 189;
            goto LABEL_82;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3462u, Buffer, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v16 = 176;
          goto LABEL_82;
        }
        v27 = WindowsGetStringRawBuffer(v49, 0);
        v28 = WindowsGetStringRawBuffer(string, 0);
        v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v28, v27);
        if ( v5 < 0 )
        {
          v16 = 177;
          goto LABEL_82;
        }
      }
    }
    else if ( v10 <= 1 )
    {
      if ( v10 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Du, Buffer, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v16 = 138;
          goto LABEL_82;
        }
        v19 = WindowsGetStringRawBuffer(string, 0);
        v20 = WindowsGetStringRawBuffer(v48, 0);
        v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v20, v19);
        if ( v5 < 0 )
        {
          v16 = 139;
          goto LABEL_82;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Eu, Buffer, 256) - 1) > 0xFF )
        {
          v5 = -2147024774;
          v16 = 144;
          goto LABEL_82;
        }
        v21 = WindowsGetStringRawBuffer(v48, 0);
        v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v21);
        if ( v5 < 0 )
        {
          v16 = 145;
          goto LABEL_82;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Cu, Buffer, 256) - 1) > 0xFF )
      {
        v5 = -2147024774;
        v16 = 132;
        goto LABEL_82;
      }
      v17 = WindowsGetStringRawBuffer(string, 0);
      v18 = WindowsGetStringRawBuffer(v48, 0);
      v5 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x100u, (const unsigned __int16 *)Buffer, v18, v17);
      if ( v5 < 0 )
      {
        v16 = 133;
        goto LABEL_82;
      }
    }
    v5 = Microsoft::WRL::Wrappers::HString::Set<260>(a2, (const unsigned __int16 *)sourceString);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_85;
    }
    v16 = 230;
LABEL_82:
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
      (void *)v5,
      v40,
      v41,
      v42);
    goto LABEL_85;
  }
  wil::details::in1diag3::Return_Hr(
    100,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
    v4,
    v40,
    v41,
    v42);
LABEL_89:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v47);
  return v5;
}
