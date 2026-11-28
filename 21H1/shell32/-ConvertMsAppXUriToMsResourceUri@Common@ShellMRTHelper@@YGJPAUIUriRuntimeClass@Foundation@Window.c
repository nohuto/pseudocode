/*
 * XREFs of ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUIUriRuntimeClass@Foundation@Windows@@PAPAG@Z @ 0x69C76C35
 * Callers:
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z @ 0x69C76B22 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YGJPAUHSTRING__@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 */

const unsigned __int16 *__fastcall ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(int a1, char **a2)
{
  int (__thiscall *v3)(_DWORD, int, HSTRING *); // esi
  unsigned __int16 *v4; // eax
  const unsigned __int16 *v5; // esi
  unsigned __int16 *StringRawBuffer; // ebx
  int (__thiscall *v7)(_DWORD, int, HSTRING *); // esi
  unsigned __int16 *v8; // eax
  int (__thiscall *v9)(_DWORD, int, HSTRING *); // esi
  unsigned __int16 *v10; // eax
  unsigned __int16 *v11; // edi
  unsigned __int16 *v12; // eax
  char *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-58h]
  const char *v16; // [esp+4h] [ebp-54h]
  int v17; // [esp+8h] [ebp-50h]
  unsigned __int16 *v19; // [esp+14h] [ebp-44h]
  UINT32 length; // [esp+18h] [ebp-40h] BYREF
  unsigned __int16 v21[2]; // [esp+1Ch] [ebp-3Ch] BYREF
  unsigned __int16 v22[2]; // [esp+20h] [ebp-38h] BYREF
  unsigned __int16 v23[2]; // [esp+24h] [ebp-34h] BYREF
  HSTRING string; // [esp+28h] [ebp-30h] BYREF
  UINT32 v25; // [esp+2Ch] [ebp-2Ch] BYREF
  UINT32 v26; // [esp+30h] [ebp-28h] BYREF
  char *v27; // [esp+34h] [ebp-24h] BYREF
  int v28; // [esp+38h] [ebp-20h]
  int v29; // [esp+3Ch] [ebp-1Ch]
  HSTRING v30; // [esp+40h] [ebp-18h] BYREF
  HSTRING v31; // [esp+44h] [ebp-14h] BYREF

  *a2 = 0;
  v3 = *(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a1 + 52);
  WindowsDeleteString(0);
  string = 0;
  v4 = (unsigned __int16 *)v3(v3, a1, &string);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, &length);
    v7 = *(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a1 + 56);
    WindowsDeleteString(0);
    v31 = 0;
    v8 = (unsigned __int16 *)v7(v7, a1, &v31);
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      v19 = (unsigned __int16 *)WindowsGetStringRawBuffer(v31, &v25);
      v9 = *(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)a1 + 44);
      WindowsDeleteString(0);
      v30 = 0;
      v10 = (unsigned __int16 *)v9(v9, a1, &v30);
      v5 = v10;
      if ( (int)v10 >= 0 )
      {
        v11 = (unsigned __int16 *)WindowsGetStringRawBuffer(v30, &v26);
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    &v27,
                                    L"ms-resource:",
                                    v26 + v25 + length + 20);
        v5 = v12;
        if ( (int)v12 >= 0 )
        {
          v23[0] = 47;
          v23[1] = 0;
          v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                      &v27,
                                      v12,
                                      v23,
                                      1u);
          v5 = v12;
          if ( (int)v12 >= 0 )
          {
            v22[0] = 47;
            v22[1] = 0;
            v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                        &v27,
                                        v12,
                                        v22,
                                        1u);
            v5 = v12;
            if ( (int)v12 >= 0 )
            {
              if ( !v26
                || (v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                &v27,
                                                v12,
                                                v11,
                                                v26),
                    v5 = v12,
                    (int)v12 >= 0) )
              {
                v21[0] = 47;
                v21[1] = 0;
                v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                            &v27,
                                            v5,
                                            v21,
                                            1u);
                v5 = v12;
                if ( (int)v12 >= 0 )
                {
                  v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                              &v27,
                                              v12,
                                              L"files",
                                              5u);
                  v5 = v12;
                  if ( (int)v12 >= 0 )
                  {
                    v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                &v27,
                                                v12,
                                                StringRawBuffer,
                                                length);
                    v5 = v12;
                    if ( (int)v12 >= 0 )
                    {
                      if ( !v25
                        || (v12 = (unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                                        &v27,
                                                        v12,
                                                        v19,
                                                        v25),
                            v5 = v12,
                            (int)v12 >= 0) )
                      {
                        v13 = v27;
                        v27 = 0;
                        v29 = 0;
                        *a2 = v13;
                        v28 = 0;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v27);
                        Microsoft::WRL::Wrappers::HString::~HString(&v30);
                        Microsoft::WRL::Wrappers::HString::~HString(&v31);
                        v5 = 0;
                        goto LABEL_24;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v12,
          v15,
          v16,
          v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v10,
          v15,
          v16,
          v17);
      }
      Microsoft::WRL::Wrappers::HString::~HString(&v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        v8,
        v15,
        v16,
        v17);
    }
    Microsoft::WRL::Wrappers::HString::~HString(&v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      v4,
      v15,
      v16,
      v17);
  }
LABEL_24:
  Microsoft::WRL::Wrappers::HString::~HString(&string);
  return v5;
}
