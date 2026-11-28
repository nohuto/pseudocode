/*
 * XREFs of ?SetCheckState@CThemesRegTreeItem@@UAGJH@Z @ 0x69B42070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetCheckState@CThemesRegTreeItem@@UAGJPAH@Z @ 0x69B41F00 (-GetCheckState@CThemesRegTreeItem@@UAGJPAH@Z.c)
 */

HRESULT __stdcall CThemesRegTreeItem::SetCheckState(CThemesRegTreeItem *this, int a2)
{
  HRESULT Instance; // ebx
  int v3; // eax
  const OLECHAR *v4; // eax
  OLECHAR *v5; // esi
  void *v7; // [esp+14h] [ebp-20h] BYREF
  void *v8; // [esp+18h] [ebp-1Ch] BYREF
  void *v9; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+20h] [ebp-14h] BYREF

  Instance = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 == 2 )
  {
    CThemesRegTreeItem::GetCheckState(this, (int *)this + 2);
    v3 = *((_DWORD *)this + 2);
  }
  if ( a2 != v3 )
  {
    Instance = CoCreateInstance(&CLSID_ThemeManager, 0, 1u, &_GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, ppv);
    if ( Instance >= 0 )
    {
      v4 = L"DefaultVisualStyleOn";
      if ( !a2 )
        v4 = L"DefaultVisualStyleOff";
      v5 = SysAllocString(v4);
      ppv[4] = 0;
      if ( v5 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, OLECHAR *, void **, void **, void **))(*(_DWORD *)ppv[0] + 32))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 32),
                     ppv[0],
                     v5,
                     &v9,
                     &v8,
                     &v7);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v8 + 40))(
                       *(_DWORD *)(*(_DWORD *)v8 + 40),
                       v8,
                       v7);
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v9 + 40))(
                         *(_DWORD *)(*(_DWORD *)v9 + 40),
                         v9,
                         v8);
            if ( Instance >= 0 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv[0] + 28))(
                           *(_DWORD *)(*(_DWORD *)ppv[0] + 28),
                           ppv[0],
                           v9);
              if ( Instance >= 0 )
                Instance = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 44))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 44),
                             ppv[0]);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
      }
      else
      {
        Instance = -2147024882;
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
      SysFreeString(v5);
    }
  }
  return Instance;
}
