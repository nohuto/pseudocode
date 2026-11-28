/*
 * XREFs of _LibraryAddLocations@20 @ 0x69CA573F
 * Callers:
 *     _LibraryAddLocation@20 @ 0x69CA56D6 (_LibraryAddLocation@20.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97AD3 (-CanIndexLocationCheckPolicy@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     ?AutoIndexLocation@@YGJPAUIShellItem@@@Z @ 0x69CA3CE4 (-AutoIndexLocation@@YGJPAUIShellItem@@@Z.c)
 *     ?IsRemoteLibrary@@YGHPAUIShellItem@@@Z @ 0x69CA426F (-IsRemoteLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z @ 0x69CA433E (-MarkAsLocalLocationIfNecessary@@YGJPAUILocationDescription@@@Z.c)
 *     ?SetLocationSupported@@YGJPAUILocationDescription@@H@Z @ 0x69CA4544 (-SetLocationSupported@@YGJPAUILocationDescription@@H@Z.c)
 *     _IsItemShared@4 @ 0x69CA518A (_IsItemShared@4.c)
 *     _ShowUnindexableLocationDialog@16 @ 0x69CA5EE9 (_ShowUnindexableLocationDialog@16.c)
 */

HRESULT __fastcall LibraryAddLocations(_DWORD **a1, int a2, void *a3, HWND a4, int a5)
{
  va_list v6; // edi
  BOOL v7; // eax
  HRESULT v8; // ebx
  enum _SIGDN i; // ecx
  struct IShellItemArray *v10; // esi
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  int v14; // eax
  unsigned int v16; // [esp+34h] [ebp-260h]
  unsigned __int16 *v17; // [esp+38h] [ebp-25Ch]
  int v18; // [esp+40h] [ebp-254h]
  IShellItem *v20; // [esp+48h] [ebp-24Ch] BYREF
  void *v21; // [esp+4Ch] [ebp-248h]
  int v22; // [esp+50h] [ebp-244h]
  int v23; // [esp+54h] [ebp-240h]
  enum _SIGDN v24; // [esp+58h] [ebp-23Ch]
  HWND hWnd; // [esp+5Ch] [ebp-238h]
  unsigned int v26; // [esp+60h] [ebp-234h] BYREF
  IShellItem *StackCookie; // [esp+64h] [ebp-230h] BYREF
  void *StackCookie_4; // [esp+68h] [ebp-22Ch] BYREF
  void *ppv; // [esp+6Ch] [ebp-228h] BYREF
  unsigned int v30; // [esp+70h] [ebp-224h] BYREF
  GUID v31; // [esp+74h] [ebp-220h] BYREF
  WCHAR cText[262]; // [esp+84h] [ebp-210h] BYREF

  v21 = a3;
  v6 = 0;
  hWnd = a4;
  if ( a1 )
    v7 = IsItemShared(a1);
  else
    v7 = 0;
  if ( v7 || (v23 = 0, IsRemoteLibrary(a1, (int)a1)) )
    v23 = 1;
  v8 = SHCoCreateInstance(0, &CLSID_LibraryFactory, 0, &_GUID_12929ca2_37e4_440a_815a_759d7df24ec6, &ppv);
  if ( v8 >= 0 )
  {
    v18 = 0;
    v20 = 0;
    v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 28))(
           *(_DWORD *)(*(_DWORD *)v21 + 28),
           v21,
           &v30);
    for ( i = SIGDN_NORMALDISPLAY; ; i = v24 + 1 )
    {
      v24 = i;
      if ( v8 < 0 && v8 != -2147023673 )
      {
        v14 = v18;
        goto LABEL_38;
      }
      if ( i >= v30 )
        break;
      v10 = *(struct IShellItemArray **)(*(_DWORD *)v21 + 32);
      v8 = ((int (__thiscall *)(struct IShellItemArray *, void *, enum _SIGDN, IShellItem **))v10)(
             v10,
             v21,
             i,
             &StackCookie);
      if ( v8 >= 0 )
      {
        AutoIndexLocation(StackCookie, v10);
        if ( CanIndexLocationCheckPolicy((int)StackCookie, (int *)&v26) || IsFastLocation((int)StackCookie, 0, v11) )
        {
          v22 = 1;
        }
        else
        {
          v22 = 0;
          v8 = ShowUnindexableLocationDialog(__PAIR64__(v26, (unsigned int)StackCookie), (int)hWnd, v12);
          if ( v8 == 1 )
            v8 = -2147023673;
        }
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, void *, IShellItem *, void **))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 StackCookie,
                 &StackCookie_4);
          if ( v8 >= 0 )
          {
            v8 = SetLocationSupported((int)StackCookie_4, v22);
            if ( v8 >= 0 && v23 )
              MarkAsLocalLocationIfNecessary(StackCookie_4);
            if ( (*(int (__thiscall **)(_DWORD, int, GUID *))(*(_DWORD *)a2 + 28))(
                   *(_DWORD *)(*(_DWORD *)a2 + 28),
                   a2,
                   &v31) < 0 )
            {
              v31 = FOLDERTYPEID_Generic;
              (*(void (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)StackCookie_4 + 72))(
                *(_DWORD *)(*(_DWORD *)StackCookie_4 + 72),
                StackCookie_4,
                &v31);
              (*(void (__thiscall **)(_DWORD, int, GUID *))(*(_DWORD *)a2 + 32))(
                *(_DWORD *)(*(_DWORD *)a2 + 32),
                a2,
                &v31);
              v6 = (va_list)v20;
            }
            if ( v8 >= 0 )
            {
              v13 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a2 + 64))(
                      *(_DWORD *)(*(_DWORD *)a2 + 64),
                      a2,
                      StackCookie_4);
              v8 = v13;
              if ( v13 < 0 )
              {
                if ( v13 == -2147024816 )
                {
                  v8 = 0;
                  if ( !v6 )
                  {
                    v6 = (va_list)StackCookie;
                    v20 = StackCookie;
                    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), IShellItem *))StackCookie->lpVtbl->AddRef)(
                      StackCookie->lpVtbl->AddRef,
                      StackCookie);
                  }
                }
              }
              else
              {
                ++v18;
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)StackCookie_4 + 8))(
              *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
              StackCookie_4);
          }
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), IShellItem *))StackCookie->lpVtbl->Release)(
          StackCookie->lpVtbl->Release,
          StackCookie);
      }
    }
    v14 = v18;
    if ( v8 == -2147023673 )
    {
      if ( !v18 )
        goto LABEL_43;
      v8 = 0;
    }
LABEL_38:
    if ( v8 >= 0 && !v14 )
    {
      v8 = 1;
      if ( v6 )
      {
        if ( LoadCustomMessageForItem(v6, g_hinst, 0, (struct IShellItem *)0x8775, i, cText, v16, v17) >= 0 )
          _ShellMessageBoxW(g_hinst, hWnd, cText, (LPCWSTR)0x8772, 0);
      }
    }
LABEL_43:
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v20);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
