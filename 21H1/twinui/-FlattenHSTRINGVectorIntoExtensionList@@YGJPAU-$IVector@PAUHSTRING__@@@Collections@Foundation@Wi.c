/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1033A6BC (-_SetSaveFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUIPickerFileType@Pickers@Storage@Wi.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 *     ??9Internal@Windows@@YG_NABVString@01@0@Z @ 0x10322FDC (--9Internal@Windows@@YG_NABVString@01@0@Z.c)
 */

void *__fastcall FlattenHSTRINGVectorIntoExtensionList(int a1, _DWORD *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  int v6; // eax
  int v7; // edi
  void *v8; // eax
  void *v9; // eax
  const unsigned __int16 *StringRawBuffer; // eax
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v17; // [esp+10h] [ebp-28h] BYREF
  int v18; // [esp+14h] [ebp-24h]
  int v19; // [esp+18h] [ebp-20h]
  _DWORD *v20; // [esp+1Ch] [ebp-1Ch]
  HSTRING v21; // [esp+20h] [ebp-18h] BYREF
  unsigned int v22; // [esp+24h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+28h] [ebp-10h] BYREF
  int v24; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v20 = a2;
  *a2 = 0;
  v22 = 0;
  v21 = 0;
  v24 = 0;
  v3 = (void *)Windows::Internal::String::Initialize(&v21, L"*", 1u);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
                   *(_DWORD *)(*(_DWORD *)a1 + 28),
                   a1,
                   &v22);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v7 = 0;
      LOBYTE(v24) = 1;
      if ( v22 )
      {
        while ( 1 )
        {
          string[0] = 0;
          LOBYTE(v24) = 2;
          v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING *))(*(_DWORD *)a1 + 24))(
                         *(_DWORD *)(*(_DWORD *)a1 + 24),
                         a1,
                         v7,
                         string);
          v4 = v8;
          if ( (int)v8 < 0 )
            break;
          if ( Windows::Internal::operator!=(string, &v21) )
          {
            v9 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v17,
                           L"*");
            v4 = v9;
            if ( (int)v9 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                67,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
                v9,
                v14,
                v15,
                v16);
              goto LABEL_27;
            }
          }
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
          v11 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &v17,
                          StringRawBuffer);
          v4 = v11;
          if ( (int)v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              69,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
              v11,
              v14,
              v15,
              v16);
            goto LABEL_27;
          }
          if ( v22 )
          {
            if ( v7 != v22 - 1 )
            {
              v12 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              &v17,
                              L";");
              v4 = v12;
              if ( (int)v12 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  72,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  v12,
                  v14,
                  v15,
                  v16);
                goto LABEL_27;
              }
            }
          }
          LOBYTE(v24) = 1;
          if ( string[0] )
            WindowsDeleteString(string[0]);
          if ( ++v7 >= v22 )
          {
            v6 = v17;
            goto LABEL_18;
          }
        }
        wil::details::in1diag3::Return_Hr(
          62,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v8,
          v14,
          v15,
          v16);
LABEL_27:
        LOBYTE(v24) = 1;
        if ( string[0] )
          WindowsDeleteString(string[0]);
      }
      else
      {
LABEL_18:
        v17 = 0;
        v19 = 0;
        v18 = 0;
        v4 = 0;
        *v20 = v6;
      }
      LOBYTE(v24) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        55,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v5,
        v14,
        v15,
        v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      54,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v3,
      v14,
      v15,
      v16);
  }
  v24 = -1;
  if ( v21 )
    WindowsDeleteString(v21);
  return v4;
}
