/*
 * XREFs of ?get_accFocus@CAccessible@@UAGJPAUtagVARIANT@@@Z @ 0x69CDE130
 * Callers:
 *     ?get_accSelection@CAccessible@@UAGJPAUtagVARIANT@@@Z @ 0x69CDEA20 (-get_accSelection@CAccessible@@UAGJPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 */

int __stdcall CAccessible::get_accFocus(CAccessible *this, struct tagVARIANT *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, void **); // ecx
  void *v3; // eax
  HWND v4; // ecx
  int v5; // eax
  int v7; // ecx
  LPARAM v8; // [esp+0h] [ebp-18h]
  int VariantFromChildIndex; // [esp+Ch] [ebp-Ch]
  void *v10; // [esp+10h] [ebp-8h] BYREF

  VariantFromChildIndex = -2147352573;
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 )
    {
      a2->lVal = 0;
      a2->vt = 3;
      v2 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 11) + 20);
      if ( v2(v2, *((_DWORD *)this + 11), &v10) >= 0 )
      {
        v3 = v10;
        if ( v10 )
        {
          v4 = (HWND)*((_DWORD *)v10 + 2);
          if ( v4 )
          {
            v5 = SendMessageW(v4, 0x447u, 0LL, v8);
            VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, (int)this, *((HWND *)v10 + 2), v5, a2);
            v3 = v10;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
        }
      }
    }
    return VariantFromChildIndex;
  }
  v7 = *((_DWORD *)this + 5);
  if ( !v7 )
    return VariantFromChildIndex;
  return (*(int (__thiscall **)(_DWORD, int, struct tagVARIANT *))(*(_DWORD *)v7 + 72))(
           *(_DWORD *)(*(_DWORD *)v7 + 72),
           v7,
           a2);
}
