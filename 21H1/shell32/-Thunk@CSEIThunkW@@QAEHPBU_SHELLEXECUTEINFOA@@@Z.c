/*
 * XREFs of ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5
 * Callers:
 *     _ShellExecuteExA@4 @ 0x69A39A50 (_ShellExecuteExA@4.c)
 *     _WOWShellExecute@28 @ 0x69A39AF0 (_WOWShellExecute@28.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     _ConvertStrings @ 0x69A1D038 (_ConvertStrings.c)
 *     ?_ThunkClass@@YG_NK@Z @ 0x69A39777 (-_ThunkClass@@YG_NK@Z.c)
 */

int __thiscall CSEIThunkW::Thunk(CSEIThunkW *this, const struct _SHELLEXECUTEINFOA *a2)
{
  ULONG fMask; // ecx
  _DWORD *v4; // edx
  int result; // eax
  int v6; // esi
  LPWSTR *v7; // esi
  int v8; // ecx
  unsigned int v9; // [esp+0h] [ebp-18h]
  int cbMultiByte; // [esp+10h] [ebp-8h]
  int cchWideChar; // [esp+14h] [ebp-4h]

  *(_DWORD *)this = 60;
  *((_DWORD *)this + 1) = a2->fMask;
  *((_DWORD *)this + 2) = a2->hwnd;
  *((_DWORD *)this + 7) = a2->nShow;
  fMask = a2->fMask;
  if ( (fMask & 3) == 3 )
  {
    *((_DWORD *)this + 11) = a2->hkeyClass;
    fMask = a2->fMask;
  }
  if ( (fMask & 4) != 0 )
  {
    *((_DWORD *)this + 9) = a2->lpIDList;
    fMask = a2->fMask;
  }
  if ( (fMask & 0x20) != 0 )
  {
    *((_DWORD *)this + 12) = a2->dwHotKey;
    fMask = a2->fMask;
  }
  if ( (fMask & 0x200000) != 0 )
    *((_DWORD *)this + 13) = a2->hIcon;
  _ThunkClass(v9);
  v4 = ConvertStrings(5u);
  result = 0;
  *((_DWORD *)this + 15) = v4;
  if ( v4 )
  {
    *((_DWORD *)this + 3) = *v4;
    *((_DWORD *)this + 4) = v4[1];
    *((_DWORD *)this + 5) = v4[2];
    *((_DWORD *)this + 6) = v4[3];
    *((_DWORD *)this + 10) = v4[4];
    *((_DWORD *)this + 8) = v4[5];
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v6 = lstrlenA(a2->lpFile) + 1;
      cbMultiByte = v6 + 1 + lstrlenA(&a2->lpFile[v6]);
      v7 = (LPWSTR *)((char *)this + 64);
      cchWideChar = MultiByteToWideChar(0, 0, a2->lpFile, cbMultiByte, 0, 0) + 1;
      if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, cchWideChar, (_DWORD *)this + 16) < 0 )
      {
        return 0;
      }
      else
      {
        MultiByteToWideChar(0, 0, a2->lpFile, cbMultiByte, *v7, cchWideChar);
        *((_DWORD *)this + 4) = *v7;
        return 1;
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}
