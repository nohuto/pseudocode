/*
 * XREFs of ?_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z @ 0x69C3E8FE
 * Callers:
 *     ?OnRequestReposition@CMultiComplete@@UAGJPBUtagRECT@@@Z @ 0x69C3D7F0 (-OnRequestReposition@CMultiComplete@@UAGJPBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E033 (-_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z @ 0x69CB264F (-CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z.c)
 */

int __thiscall CMultiComplete::_RepositionPopup(HWND *this, const struct tagRECT *a2)
{
  const struct tagRECT *v2; // esi
  int v3; // ebx
  HWND v5; // ecx
  int (__thiscall *v6)(_DWORD, HWND, unsigned int, int); // ecx
  unsigned int v8; // [esp+14h] [ebp-24h] BYREF
  int v9; // [esp+18h] [ebp-20h]
  LONG right; // [esp+1Ch] [ebp-1Ch]
  LONG bottom; // [esp+20h] [ebp-18h]
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF

  v2 = a2;
  v3 = 0;
  if ( this[8] )
  {
    GetWindowRect(this[5], &Rect);
    v5 = this[7];
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, HWND, tagRECT *))(*(_DWORD *)v5 + 36))(*(_DWORD *)(*(_DWORD *)v5 + 36), v5, &Rect);
      v2 = a2;
    }
    right = v2->right;
    bottom = v2->bottom;
    v8 = 0;
    v9 = 0;
    CalcDropDownRect(&Rect, v5, v5, &v8);
    v6 = *(int (__thiscall **)(_DWORD, HWND, unsigned int, int))(*(_DWORD *)this[8] + 96);
    return v6(v6, this[8], v8, v9);
  }
  return v3;
}
