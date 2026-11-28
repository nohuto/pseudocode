/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F (-_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A (-GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F (-GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z @ 0x698AEBC1 (-_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 *     _ControlExtractIcon_CreateInstance@20 @ 0x69C56343 (_ControlExtractIcon_CreateInstance@20.c)
 */

int __stdcall CControlPanelFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  int ModuleMapped; // esi
  struct _IDCONTROL *v8; // eax
  bool v9; // cl
  const struct _IDCONTROL *v11; // ecx
  HANDLE ProcessHeap; // eax
  _DWORD *v13; // eax
  void **v14; // ecx
  struct _IDCONTROL *v15; // ebx
  HWND v16; // ebx
  char IsWowCPL; // al
  void *v19; // ecx
  SIZE_T v20; // [esp-4h] [ebp-AB4h]
  const struct _GUID *v21; // [esp+0h] [ebp-AB0h]
  unsigned __int16 *v22; // [esp+0h] [ebp-AB0h]
  const struct _GUID *v23; // [esp+0h] [ebp-AB0h]
  const struct _GUID *v24; // [esp+0h] [ebp-AB0h]
  unsigned __int16 *v25; // [esp+0h] [ebp-AB0h]
  unsigned __int16 *v26; // [esp+0h] [ebp-AB0h]
  const struct _GUID *v27; // [esp+4h] [ebp-AACh]
  const struct _GUID *v28; // [esp+4h] [ebp-AACh]
  const struct _GUID *v29; // [esp+4h] [ebp-AACh]
  const struct _GUID *v30; // [esp+4h] [ebp-AACh]
  const struct _GUID *v31; // [esp+4h] [ebp-AACh]
  unsigned int v32; // [esp+4h] [ebp-AACh]
  char v33[12]; // [esp+Ch] [ebp-AA4h] BYREF
  DEFCONTEXTMENU pdcm; // [esp+18h] [ebp-A98h] BYREF
  CControlPanelFolder *v35; // [esp+3Ch] [ebp-A74h]
  LPCITEMIDLIST *apidl; // [esp+40h] [ebp-A70h]
  unsigned __int16 v37[2]; // [esp+44h] [ebp-A6Ch] BYREF
  struct _IDCONTROL *v38; // [esp+48h] [ebp-A68h]
  void **ppv; // [esp+4Ch] [ebp-A64h]
  unsigned __int16 v40[554]; // [esp+50h] [ebp-A60h] BYREF
  int v41[126]; // [esp+4A4h] [ebp-60Ch] BYREF
  WCHAR pszStart[260]; // [esp+69Ch] [ebp-414h] BYREF
  WCHAR v43[260]; // [esp+8A4h] [ebp-20Ch] BYREF

  *(_DWORD *)v37 = a2;
  *a7 = 0;
  ModuleMapped = -2147024809;
  v35 = (CControlPanelFolder *)this;
  apidl = a4;
  ppv = a7;
  if ( cidl && a4 )
    v8 = CControlPanelFolder::_IsValid(&(*a4)->mkid.cb);
  else
    v8 = 0;
  v38 = v8;
  if ( v8 )
  {
    if ( IsEqualGUID(v21, v27) || IsEqualGUID((const struct _GUID *)v22, v28) )
    {
      v15 = v38;
      ModuleMapped = CControlPanelFolder::GetModuleMapped(
                       0,
                       (int)v38,
                       pszStart,
                       v9,
                       v37,
                       v43,
                       (unsigned int *)0x104,
                       v22,
                       (unsigned int)v28);
      if ( ModuleMapped >= 0 )
      {
        if ( !v43[0] )
          ModuleMapped = CControlPanelFolder::GetDisplayName(v43, v15, (const struct _IDCONTROL *)0x104, v26, v32);
        if ( ModuleMapped >= 0 )
        {
          v16 = *(HWND *)v37;
          if ( !*(_DWORD *)v37
            && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)((char *)v35 - 16), pszStart) )
          {
            v16 = HWND_MESSAGE|0x2;
          }
          ModuleMapped = StringCchPrintfW((va_list)riid, v40, 554, L"%s,%d,%s", pszStart, v16, v43);
          if ( ModuleMapped >= 0 )
          {
            if ( StrChrW(pszStart, 0x2Cu) )
              ModuleMapped = -2147024809;
            if ( ModuleMapped >= 0 )
            {
              IsWowCPL = CControlPanelFolder::_IsWowCPL((const struct _IDCONTROL *)v26);
              return ControlExtractIcon_CreateInstance(v40, IsWowCPL, (unsigned int)riid, (int)ppv);
            }
          }
        }
      }
    }
    else
    {
      if ( IsEqualGUID((const struct _GUID *)v22, v28) )
      {
        pdcm.hwnd = *(HWND *)v37;
        if ( this == (LPCITEMIDLIST *)16 )
          pdcm.pcmcb = 0;
        else
          pdcm.pcmcb = (IContextMenuCB *)(this + 3);
        pdcm.pidlFolder = this[9];
        memset(&pdcm.punkAssociationInfo, 0, 12);
        pdcm.psf = this != (LPCITEMIDLIST *)16 ? (IShellFolder *)this : 0;
        pdcm.cidl = cidl;
        pdcm.apidl = apidl;
        return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
      if ( IsEqualGUID(v23, v29) )
        return SHCreateDataObject(this[9], cidl, apidl, 0, riid, ppv);
      if ( IsEqualGUID(v24, v30) )
      {
        ModuleMapped = CControlPanelFolder::_GetDescription(v11, v25, (unsigned int)v31);
        if ( ModuleMapped >= 0 )
          return CreateInfoTipFromItem2(0, 0, 0, (LONG)v41, riid, ppv);
      }
      else if ( IsEqualGUID((const struct _GUID *)v25, v31) )
      {
        LODWORD(v20) = 12;
        ProcessHeap = GetProcessHeap();
        v13 = HeapAlloc(ProcessHeap, 8u, v20);
        if ( !v13 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v33);
          _CxxThrowException(v19, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        v14 = ppv;
        v13[2] = 0;
        ModuleMapped = 0;
        *v13 = &CControlPanelEnumHandlers::`vftable';
        v13[1] = 1;
        *v14 = v13;
      }
      else
      {
        return -2147467262;
      }
    }
  }
  return ModuleMapped;
}
