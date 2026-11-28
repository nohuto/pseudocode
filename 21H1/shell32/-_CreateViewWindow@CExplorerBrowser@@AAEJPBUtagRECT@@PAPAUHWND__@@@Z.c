/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z @ 0x6996B14C
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F (-IsImmersivePicker@@YGHPAUIUnknown@@@Z.c)
 *     ?_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z @ 0x6996B2F0 (-_DetermineViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUFOLDERSETTINGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, struct tagRECT *a2, HWND *a3)
{
  int v4; // eax
  BOOL v5; // eax
  int v6; // edx
  int v7; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // [esp+24h] [ebp-68h]
  int v10; // [esp+3Ch] [ebp-50h]
  _DWORD *v11; // [esp+40h] [ebp-4Ch]
  void *v12; // [esp+48h] [ebp-44h] BYREF
  void *v13; // [esp+4Ch] [ebp-40h] BYREF
  void *v14; // [esp+50h] [ebp-3Ch] BYREF
  unsigned int v15; // [esp+54h] [ebp-38h] BYREF
  int v16; // [esp+58h] [ebp-34h]
  struct FOLDERSETTINGS *v17; // [esp+5Ch] [ebp-30h]
  unsigned int v18; // [esp+60h] [ebp-2Ch]
  void *v19; // [esp+64h] [ebp-28h]
  unsigned int *v20; // [esp+68h] [ebp-24h]
  HWND v21; // [esp+6Ch] [ebp-20h] BYREF
  struct FOLDERSETTINGS v22; // [esp+70h] [ebp-1Ch] BYREF
  unsigned int v23[4]; // [esp+78h] [ebp-14h] BYREF

  v12 = a2;
  *a3 = 0;
  if ( *((_DWORD *)this + 94)
    && (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 39))(
         ***((_DWORD ***)this + 39),
         *((_DWORD *)this + 39),
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v14) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, GUID *, char *))(*(_DWORD *)v14 + 20))(
      *(_DWORD *)(*(_DWORD *)v14 + 20),
      v14,
      &_GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 352);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v11 = (_DWORD *)((char *)this + 152);
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 39))(
         ***((_DWORD ***)this + 39),
         *((_DWORD *)this + 39),
         &_GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
         &v13);
  v22.ViewMode = 0;
  v22.fFlags = 0;
  if ( v4 < 0 )
  {
    CExplorerBrowser::_DetermineViewMode(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 41), &v22);
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct FOLDERSETTINGS *, char *, void *, HWND *))(**((_DWORD **)this + 39) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 39) + 36),
             *((_DWORD *)this + 39),
             *v11,
             &v22,
             this != 0 ? (char *)this + 8 : 0,
             v12,
             a3);
  }
  else
  {
    v15 = 28;
    v16 = *v11;
    v18 = (unsigned int)this + 8;
    v19 = v12;
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 41);
    v17 = &v22;
    if ( CExplorerBrowser::_DetermineViewMode(this, v9, &v22) )
    {
      memset(v23, 0, sizeof(v23));
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v13 + 64))(
        *(_DWORD *)(*(_DWORD *)v13 + 64),
        v13,
        v23,
        -2);
      v20 = v23;
    }
    else
    {
      v20 = 0;
    }
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v13)(
           **(_DWORD **)v13,
           v13,
           &_GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v12) < 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 68))(
             *(_DWORD *)(*(_DWORD *)v13 + 68),
             v13,
             &v15);
    }
    else
    {
      v10 = v16 == 0;
      if ( !*((_DWORD *)this + 64) )
        v10 = (v16 == 0) | 2;
      v5 = IsImmersivePicker(*((IUnknown **)this + 15));
      v6 = v10;
      if ( v5 )
        v6 = v10 | 0x10;
      v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, int, UINT, UINT, unsigned int *, void *, HWND *))(*(_DWORD *)v12 + 80))(
             *(_DWORD *)(*(_DWORD *)v12 + 80),
             v12,
             v18,
             v16,
             v6,
             -1074266113,
             v17->fFlags,
             v17->ViewMode,
             v20,
             v19,
             &v21);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    if ( v7 >= 0 )
      *a3 = v21;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v7;
}
