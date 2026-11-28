/*
 * XREFs of ?AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND__@@IIJ@Z@Z @ 0x69C7E53E
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UAEPAUHWND__@@PAU3@AAUtagRECT@@@Z @ 0x69C7ECC0 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     __SEH_prolog4_GS @ 0x699A8300 (__SEH_prolog4_GS.c)
 *     ?AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND__@@IIJ@Z@Z @ 0x69C7E53E (-AtlModuleRegisterWndClassInfoW@ATL@@YGGPAU_ATL_MODULE_30@1@PAU_ATL_WNDCLASSINFOW@@PAP6GJPAUHWND.c)
 */

unsigned __int16 __userpurge ATL::AtlModuleRegisterWndClassInfoW@<ax>(
        int a1@<edx>,
        struct ATL::_ATL_MODULE_30 *a2,
        struct _ATL_WNDCLASSINFOW *a3,
        int (__stdcall **a4)(HWND, unsigned int, unsigned int, int))
{
  struct ATL::_ATL_MODULE_30 *v5; // eax
  int v6; // edi
  const WCHAR *v7; // eax
  HINSTANCE v8; // edx
  _BOOL2 ClassInfo; // ax
  HINSTANCE hInstance; // [esp+18h] [ebp-90h]
  int v12; // [esp+1Ch] [ebp-8Ch]
  LPCWSTR lpszClass; // [esp+20h] [ebp-88h]
  int v14; // [esp+28h] [ebp-80h]
  tagWNDCLASSEXW v15; // [esp+2Ch] [ebp-7Ch] BYREF
  tagWNDCLASSEXW wcx; // [esp+5Ch] [ebp-4Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+90h] [ebp-18h]

  v5 = a2;
  v6 = 0;
  v14 = 0;
  if ( !*(_WORD *)(a1 + 64) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)&Buf1.SpinCount);
    ms_exc.registration.TryLevel = 0;
    if ( !*(_WORD *)(a1 + 64) )
    {
      hInstance = ::hInstance;
      if ( *(_DWORD *)(a1 + 48) )
      {
        lpszClass = *(LPCWSTR *)(a1 + 40);
        v12 = *(_DWORD *)(a1 + 8);
        wcx.cbSize = 48;
        if ( !GetClassInfoExW(0, *(LPCWSTR *)(a1 + 48), &wcx)
          && !GetClassInfoExW(::hInstance, *(LPCWSTR *)(a1 + 48), &wcx) )
        {
          v14 = 1;
          goto LABEL_13;
        }
        qmemcpy((void *)a1, &wcx, 0x30u);
        *(_DWORD *)(a1 + 52) = *(_DWORD *)(a1 + 8);
        v7 = lpszClass;
        *(_DWORD *)(a1 + 40) = lpszClass;
        *(_DWORD *)(a1 + 8) = v12;
      }
      else
      {
        *(_DWORD *)(a1 + 28) = LoadCursorW(*(_DWORD *)(a1 + 60) == 0 ? ::hInstance : 0, *(LPCWSTR *)(a1 + 56));
        v7 = *(const WCHAR **)(a1 + 40);
      }
      v8 = hInstance;
      *(_DWORD *)(a1 + 20) = hInstance;
      *(_DWORD *)(a1 + 4) &= ~0x4000u;
      if ( !v7 )
      {
        _wsprintfW((LPWSTR)(a1 + 66), L"ATL:%8.8X", a1);
        *(_DWORD *)(a1 + 40) = a1 + 66;
        v8 = *(HINSTANCE *)(a1 + 20);
        v7 = (const WCHAR *)(a1 + 66);
      }
      qmemcpy(&v15, (const void *)a1, sizeof(v15));
      ClassInfo = GetClassInfoExW(v8, v7, &v15);
      *(_WORD *)(a1 + 64) = ClassInfo;
      if ( !ClassInfo )
        *(_WORD *)(a1 + 64) = RegisterClassExW((const WNDCLASSEXW *)a1);
    }
LABEL_13:
    ms_exc.registration.TryLevel = -2;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)&_Module + 52));
    v6 = v14;
    v5 = a2;
  }
  if ( v6 )
    return 0;
  if ( *(_DWORD *)(a1 + 48) )
    *(_DWORD *)v5 = *(_DWORD *)(a1 + 52);
  return *(_WORD *)(a1 + 64);
}
