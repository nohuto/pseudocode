/*
 * XREFs of ?_GetImageBackgroundRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90EE1
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E (-_ComputeFinalSize@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDragDropHelper::_GetImageBackgroundRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT result; // eax
  void *v3; // [esp-1Ch] [ebp-48h]
  HDC v4; // [esp-18h] [ebp-44h]
  SIZE v5; // [esp+14h] [ebp-18h]
  SIZE psz; // [esp+1Ch] [ebp-10h] BYREF

  v4 = (HDC)*((_DWORD *)this + 18);
  psz.cx = 0;
  v3 = (void *)*((_DWORD *)this + 28);
  psz.cy = 0;
  result = GetThemePartSize(v3, v4, 7, 0, 0, TS_DRAW, &psz);
  if ( result >= 0 )
  {
    v5 = psz;
    a2->left = 0;
    a2->top = 0;
    *(SIZE *)&a2->right = v5;
  }
  return result;
}
