/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x699568F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0 (--_ECListViewHost@@EAEPAXI@Z.c)
 */

int __userpurge CListViewHost::s_HeaderSubclassWndProc@<eax>(
        LPARAM a1@<esi:edi>,
        HWND a2,
        unsigned int a3,
        WPARAM wParam,
        unsigned int a5,
        CListViewHost *a6)
{
  int (__thiscall *v6)(_DWORD, HWND, unsigned int, _DWORD, _DWORD); // edi
  int v7; // edi
  _DWORD v9[2]; // [esp+4h] [ebp-20h] BYREF
  WPARAM v10; // [esp+Ch] [ebp-18h]
  int v11; // [esp+14h] [ebp-10h]
  int v12; // [esp+18h] [ebp-Ch]
  int v13; // [esp+1Ch] [ebp-8h]

  if ( !a6 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)a6 + 18);
  if ( a3 == 256 && (v9[0] = a2, v10 = wParam, v9[1] = 256, v11 = 0, v12 = 0, v13 = 0, IsVK_TABCycler((int)v9)) )
  {
    if ( SetFocus(*((HWND *)a6 + 121)) && GetFocus() == *((HWND *)a6 + 121) && GetKeyState(16) >= 0 )
    {
      *((_DWORD *)a6 + 130) = 1;
      SendMessageW(*((HWND *)a6 + 121), 0x100u, wParam, a1);
      *((_DWORD *)a6 + 130) = 0;
    }
    v7 = 0;
  }
  else
  {
    v6 = (int (__thiscall *)(_DWORD, HWND, unsigned int, _DWORD, _DWORD))dword_69D42D70;
    if ( dword_69D42D70 == (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))-1 )
    {
      _GetProcFromComCtl32((HMODULE *)&dword_69D42D70, (const CHAR *)0x19D);
      v6 = (int (__thiscall *)(_DWORD, HWND, unsigned int, _DWORD, _DWORD))dword_69D42D70;
    }
    if ( v6 )
      v7 = v6(v6, a2, a3, wParam, HIDWORD(wParam));
    else
      v7 = 0;
    if ( a3 == 135 )
      v7 &= ~2u;
  }
  if ( !_InterlockedDecrement((volatile signed __int32 *)a6 + 18) )
    CListViewHost::`vector deleting destructor'(a6, 1);
  return v7;
}
