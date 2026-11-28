/*
 * XREFs of ?accLocation@CAccessible@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CDD990
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __stdcall CAccessible::accLocation(CAccessible *this, int *a2, int *a3, int *a4, int *a5, struct tagVARIANT a6)
{
  HRESULT Window; // ebx
  HWND *v7; // edi
  int v8; // edi
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, _BYTE *, _BYTE *, int *); // ecx
  LONG v10; // ecx
  LONG v11; // edx
  LONG left; // ecx
  LONG top; // edx
  int ButtonCmd; // eax
  LONG v15; // ecx
  LONG v16; // edx
  int v18; // ecx
  HWND v19; // [esp+0h] [ebp-5Ch]
  LPARAM v20; // [esp+0h] [ebp-5Ch]
  int v21; // [esp+4h] [ebp-58h]
  IUnknown *punk; // [esp+1Ch] [ebp-40h] BYREF
  void *ppvOut; // [esp+20h] [ebp-3Ch] BYREF
  HWND phwnd; // [esp+24h] [ebp-38h] BYREF
  unsigned int v25; // [esp+28h] [ebp-34h] BYREF
  _BYTE v26[4]; // [esp+2Ch] [ebp-30h] BYREF
  _BYTE v27[4]; // [esp+30h] [ebp-2Ch] BYREF
  struct tagVARIANT v28; // [esp+34h] [ebp-28h] BYREF
  tagRECT Rect; // [esp+44h] [ebp-18h] BYREF
  int v30; // [esp+54h] [ebp-8h] BYREF

  Window = -2147352573;
  v28 = a6;
  v30 = (int)this;
  memset(&Rect, 0, sizeof(Rect));
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 )
    {
      if ( v28.vt == 3 )
      {
        if ( !v28.lVal )
        {
          Window = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, IUnknown **))(**((_DWORD **)this + 11) + 24))(
                     *(_DWORD *)(**((_DWORD **)this + 11) + 24),
                     *((_DWORD *)this + 11),
                     &_GUID_00000000_0000_0000_c000_000000000046,
                     &punk);
          if ( Window >= 0 )
          {
            if ( IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_SMenuPopup,
                   &_GUID_00000114_0000_0000_c000_000000000046,
                   &ppvOut) >= 0
              || (Window = IUnknown_QueryService(
                             punk,
                             (const GUID *const)&SID_ITopViewHost,
                             &_GUID_00000114_0000_0000_c000_000000000046,
                             &ppvOut),
                  Window >= 0) )
            {
              Window = (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)ppvOut + 12))(
                         *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                         ppvOut,
                         &phwnd);
              if ( Window >= 0 )
              {
                GetWindowRect(phwnd, &Rect);
                left = Rect.left;
                top = Rect.top;
                *a2 = Rect.left;
                *a3 = top;
                *a4 = Rect.right - left;
                *a5 = Rect.bottom - top;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 8),
                ppvOut);
            }
            else
            {
              v8 = v30;
              v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, _BYTE *, int *))(**(_DWORD **)(v30 + 44)
                                                                                                 + 28);
              if ( v9(v9, *(_DWORD *)(v30 + 44), &v25, v26, v27, &v30) >= 0 )
              {
                if ( v30 )
                {
                  if ( *(_DWORD *)(v8 + 48) )
                  {
                    Window = IUnknown_GetWindow(*(IUnknown **)(v8 + 48), &phwnd);
                    if ( Window >= 0 )
                    {
                      GetWindowRect(phwnd, &Rect);
                      v10 = Rect.left;
                      v11 = Rect.top;
                      *a2 = Rect.left;
                      *a3 = v11;
                      *a4 = Rect.right - v10;
                      *a5 = Rect.bottom - v11;
                    }
                  }
                }
              }
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
          return Window;
        }
        Window = CAccessible::_GetChildFromVariant(this, &v28, (struct CMenuToolbarBase **)&phwnd, &v30);
        if ( Window >= 0 )
        {
          v7 = (HWND *)phwnd;
          goto LABEL_21;
        }
      }
    }
    else if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 4 )
    {
      v7 = (HWND *)*((_DWORD *)this + 13);
      (*((void (__thiscall **)(_DWORD, HWND *))*v7 + 1))(*((_DWORD *)*v7 + 1), v7);
      Window = 0;
LABEL_21:
      if ( v7[2] )
      {
        ButtonCmd = GetButtonCmd(v19, v21);
        if ( (unsigned int)SendMessageW(v7[2], 0x433u, __PAIR64__(&Rect, ButtonCmd), v20) )
        {
          MapWindowPoints(v7[2], 0, (LPPOINT)&Rect, 2u);
          v15 = Rect.left;
          v16 = Rect.top;
          *a2 = Rect.left;
          *a3 = v16;
          *a4 = Rect.right - v15;
          *a5 = Rect.bottom - v16;
        }
        else
        {
          Window = -2147024809;
        }
      }
      else
      {
        Window = -2147467259;
      }
      (*((void (__thiscall **)(_DWORD, HWND *))*v7 + 2))(*((_DWORD *)*v7 + 2), v7);
    }
    return Window;
  }
  v18 = *((_DWORD *)this + 5);
  if ( !v18 )
    return Window;
  return (*(int (__thiscall **)(_DWORD, int, int *, int *, int *, int *, _DWORD, ULONG, LONG, LONG))(*(_DWORD *)v18 + 88))(
           *(_DWORD *)(*(_DWORD *)v18 + 88),
           v18,
           a2,
           a3,
           a4,
           a5,
           *(_DWORD *)&v28.vt,
           v28.decVal.Hi32,
           v28.lVal,
           v28.cyVal.Hi);
}
