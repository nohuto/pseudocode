/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAPAG@Z @ 0x103970F4
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x10397010 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x101AEDF2 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

const unsigned __int16 *__fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(int *a1, _DWORD *a2)
{
  int v4; // eax
  unsigned __int16 *v5; // eax
  const unsigned __int16 *v6; // esi
  int v7; // eax
  unsigned __int16 *v8; // eax
  int v9; // eax
  unsigned __int16 *v10; // eax
  unsigned __int16 *v11; // edi
  const unsigned __int16 *v12; // eax
  const unsigned __int16 *v13; // eax
  const unsigned __int16 *v14; // eax
  int v15; // edx
  int v16; // eax
  int v18; // [esp-Ch] [ebp-54h]
  unsigned __int16 *v19; // [esp-4h] [ebp-4Ch]
  unsigned int v20; // [esp+0h] [ebp-48h]
  const char *v21; // [esp+4h] [ebp-44h]
  int v22; // [esp+8h] [ebp-40h]
  int v23; // [esp+10h] [ebp-38h] BYREF
  int v24; // [esp+14h] [ebp-34h]
  int v25; // [esp+18h] [ebp-30h]
  unsigned __int16 *v26; // [esp+1Ch] [ebp-2Ch]
  unsigned __int16 *StringRawBuffer; // [esp+20h] [ebp-28h]
  UINT32 length; // [esp+24h] [ebp-24h] BYREF
  unsigned __int16 v29[2]; // [esp+28h] [ebp-20h] BYREF
  unsigned __int16 v30[2]; // [esp+2Ch] [ebp-1Ch] BYREF
  unsigned __int16 v31[2]; // [esp+30h] [ebp-18h] BYREF
  HSTRING string; // [esp+34h] [ebp-14h] BYREF
  UINT32 v33; // [esp+38h] [ebp-10h] BYREF
  UINT32 v34; // [esp+3Ch] [ebp-Ch] BYREF
  HSTRING v35; // [esp+40h] [ebp-8h] BYREF
  HSTRING v36; // [esp+44h] [ebp-4h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  *a2 = 0;
  WindowsDeleteString(0);
  v4 = *a1;
  string = 0;
  v5 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v4 + 52))(
                             *(_DWORD *)(v4 + 52),
                             a1,
                             &string);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, &length);
    WindowsDeleteString(0);
    v7 = *a1;
    v35 = 0;
    v8 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v7 + 56))(*(_DWORD *)(v7 + 56), a1, &v35);
    v6 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        110,
        retaddr,
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        v8,
        v20,
        v21,
        v22);
LABEL_31:
      WindowsDeleteString(v35);
      v35 = 0;
      goto LABEL_32;
    }
    v26 = (unsigned __int16 *)WindowsGetStringRawBuffer(v35, &v33);
    WindowsDeleteString(0);
    v9 = *a1;
    v36 = 0;
    v10 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v9 + 44))(
                                *(_DWORD *)(v9 + 44),
                                a1,
                                &v36);
    v6 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        116,
        retaddr,
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        v10,
        v20,
        v21,
        v22);
LABEL_30:
      WindowsDeleteString(v36);
      v36 = 0;
      goto LABEL_31;
    }
    v11 = (unsigned __int16 *)WindowsGetStringRawBuffer(v36, &v34);
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v12 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      &v23,
                                      L"ms-resource:",
                                      v34 + v33 + length + 20);
    v6 = v12;
    if ( (int)v12 >= 0 )
    {
      v31[0] = 47;
      v31[1] = 0;
      v13 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                        &v23,
                                        v12,
                                        v31,
                                        1u);
      v6 = v13;
      if ( (int)v13 >= 0 )
      {
        v30[0] = 47;
        v30[1] = 0;
        v14 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                          &v23,
                                          v13,
                                          v30,
                                          1u);
        v6 = v14;
        if ( (int)v14 >= 0 )
        {
          if ( v34
            && (v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                 &v23,
                                                 v14,
                                                 v11,
                                                 v34),
                (int)v6 < 0) )
          {
            v15 = 131;
          }
          else
          {
            v29[0] = 47;
            v29[1] = 0;
            v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                             &v23,
                                             v6,
                                             v29,
                                             1u);
            if ( (int)v6 >= 0 )
            {
              v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                               &v23,
                                               v6,
                                               L"files",
                                               5u);
              if ( (int)v6 >= 0 )
              {
                v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                 &v23,
                                                 v6,
                                                 StringRawBuffer,
                                                 length);
                if ( (int)v6 >= 0 )
                {
                  if ( !v33
                    || (v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                         &v23,
                                                         v6,
                                                         v26,
                                                         v33),
                        (int)v6 >= 0) )
                  {
                    v16 = v23;
                    v23 = 0;
                    v6 = 0;
                    v25 = 0;
                    v24 = 0;
                    *a2 = v16;
                    goto LABEL_29;
                  }
                  v15 = 143;
                }
                else
                {
                  v15 = 138;
                }
              }
              else
              {
                v15 = 135;
              }
            }
            else
            {
              v15 = 134;
            }
          }
          v19 = (unsigned __int16 *)v6;
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            v15,
            retaddr,
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
            v19,
            v20,
            v21,
            v22);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
          goto LABEL_30;
        }
        v19 = (unsigned __int16 *)v14;
        v18 = 127;
      }
      else
      {
        v19 = (unsigned __int16 *)v13;
        v18 = 126;
      }
    }
    else
    {
      v19 = (unsigned __int16 *)v12;
      v18 = 125;
    }
    v15 = v18;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    104,
    retaddr,
    (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    v5,
    v20,
    v21,
    v22);
LABEL_32:
  WindowsDeleteString(string);
  return v6;
}
