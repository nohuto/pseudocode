/*
 * XREFs of _lambda_6641c0f4c3de99d31c5b7e49a2d1367f_::operator() @ 0x103F926E
 * Callers:
 *     _lambda_6641c0f4c3de99d31c5b7e49a2d1367f_::_lambda_invoker_stdcall_ @ 0x103F8350 (_lambda_6641c0f4c3de99d31c5b7e49a2d1367f_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

BOOL __stdcall lambda_6641c0f4c3de99d31c5b7e49a2d1367f_::operator()(HWND hwnd, _DWORD *a2)
{
  _DWORD *v2; // esi
  HDC DC; // ebx
  HANDLE v4; // esi
  int v5; // eax
  int v7; // [esp+10h] [ebp-450h] BYREF
  DWORD dwProcessId; // [esp+14h] [ebp-44Ch] BYREF
  int v9; // [esp+18h] [ebp-448h] BYREF
  int v10; // [esp+1Ch] [ebp-444h]
  int v11; // [esp+20h] [ebp-440h]
  _DWORD *v12; // [esp+24h] [ebp-43Ch]
  int v13; // [esp+28h] [ebp-438h]
  BOOL pfProtected; // [esp+2Ch] [ebp-434h] BYREF
  tagRECT rect; // [esp+30h] [ebp-430h] BYREF
  unsigned __int16 v16[260]; // [esp+40h] [ebp-420h] BYREF
  WCHAR Filename[266]; // [esp+248h] [ebp-218h] BYREF
  int v18; // [esp+45Ch] [ebp-4h]

  v2 = a2;
  pfProtected = 0;
  v12 = a2;
  DRMIsWindowProtected(hwnd, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(hwnd);
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(hwnd, &dwProcessId);
        v4 = OpenProcess(0x410u, 0, dwProcessId);
        if ( v4 && K32GetModuleFileNameExW(v4, 0, Filename, 0x104u) )
        {
          v10 = 0;
          v11 = 0;
          v13 = 0;
          v9 = 0;
          if ( PathIsNetworkPathW(Filename) || (v7 = 260, !SHGetFileDescriptionW(Filename, 0, 0, v16, &v7)) )
          {
            v5 = v13;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v9,
              v16,
              0xFFFFFFFF);
            v5 = v9;
          }
          v9 = 0;
          v11 = 0;
          v10 = 0;
          *v12 = v5;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
        }
        v18 = 0;
        if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
          CloseHandle(v4);
        v18 = -1;
        v2 = v12;
      }
      ReleaseDC(hwnd, DC);
    }
  }
  return *v2 == 0;
}
