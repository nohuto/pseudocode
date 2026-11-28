/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UAGJPAURect@Foundation@Windows@@@Z @ 0x103A5990
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E46C3 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 */

int __stdcall CSplashScreenEvents::get_ImageLocation(CSplashScreenEvents *this, struct Windows::Foundation::Rect *a2)
{
  int result; // eax
  char *v3; // ebx
  int v4; // eax
  void (__thiscall *v5)(char *, float *); // esi
  int v6; // eax
  struct Windows::Foundation::Rect *v7; // edi
  _DWORD *v8; // esi
  bool v9; // sf
  CallerIdentity *v10; // [esp+0h] [ebp-48h]
  HWND *v11; // [esp+4h] [ebp-44h]
  HWND hWnd; // [esp+10h] [ebp-38h]
  int v13; // [esp+14h] [ebp-34h] BYREF
  struct Windows::Foundation::Rect *v14; // [esp+18h] [ebp-30h]
  float v15[2]; // [esp+1Ch] [ebp-2Ch] BYREF
  tagRECT Rect; // [esp+24h] [ebp-24h] BYREF
  _BYTE v17[16]; // [esp+34h] [ebp-14h] BYREF

  v14 = a2;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  result = CallerIdentity::GetCoreWindowHandleForCallingThread(v10, v11);
  if ( result >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      v13 = 100;
      GetScaleFactorForWindow(hWnd, &v13);
      v3 = (char *)this + 44;
      v4 = *((_DWORD *)this + 11);
      v15[0] = (float)(Rect.right - Rect.left);
      v5 = *(void (__thiscall **)(char *, float *))(v4 + 8);
      v15[1] = (float)(Rect.bottom - Rect.top);
      v5((char *)this + 44, v15);
      (*(void (__thiscall **)(char *, int))(*(_DWORD *)v3 + 4))(v3, v13);
      v6 = (*(int (__thiscall **)(char *, _BYTE *))(*(_DWORD *)v3 + 20))(v3, v17);
      v7 = v14;
      v8 = (_DWORD *)v6;
      result = 0;
      *(_DWORD *)v14 = *v8++;
      v7 = (struct Windows::Foundation::Rect *)((char *)v7 + 4);
      *(_DWORD *)v7 = *v8++;
      v7 = (struct Windows::Foundation::Rect *)((char *)v7 + 4);
      *(_DWORD *)v7 = *v8;
      *((_DWORD *)v7 + 1) = v8[1];
    }
    else
    {
      result = GetLastError();
      v9 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v9 = result < 0;
      }
      if ( !v9 )
        return -2147467259;
    }
  }
  return result;
}
