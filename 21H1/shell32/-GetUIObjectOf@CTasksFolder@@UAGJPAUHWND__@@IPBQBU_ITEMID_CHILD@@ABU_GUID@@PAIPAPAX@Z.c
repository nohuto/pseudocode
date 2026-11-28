/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B836C0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 *     ?_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B84786 (-_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z @ 0x69B8484B (-_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z.c)
 */

int __stdcall CTasksFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int result; // eax
  unsigned int v8; // ecx
  HANDLE ProcessHeap; // eax
  _DWORD *v10; // eax
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-84Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-848h]
  const struct _GUID *v14; // [esp+0h] [ebp-848h]
  const struct _GUID *v15; // [esp+0h] [ebp-848h]
  const struct _GUID *v16; // [esp+0h] [ebp-848h]
  const struct _GUID *v17; // [esp+0h] [ebp-848h]
  const struct _GUID *v18; // [esp+4h] [ebp-844h]
  const struct _GUID *v19; // [esp+4h] [ebp-844h]
  const struct _GUID *v20; // [esp+4h] [ebp-844h]
  const struct _GUID *v21; // [esp+4h] [ebp-844h]
  const struct _GUID *v22; // [esp+4h] [ebp-844h]
  _BYTE v23[12]; // [esp+Ch] [ebp-83Ch] BYREF
  DEFCONTEXTMENU pdcm; // [esp+18h] [ebp-830h] BYREF
  HWND v25; // [esp+3Ch] [ebp-80Ch]
  LPCITEMIDLIST *apidl; // [esp+40h] [ebp-808h]
  unsigned __int16 v27[1024]; // [esp+44h] [ebp-804h] BYREF

  *ppv = 0;
  v25 = a2;
  result = -2147024809;
  apidl = a4;
  if ( cidl && a4 )
  {
    if ( IsEqualGUID(v13, v18) )
    {
      return CTasksFolder::_GetItemIcon((CTasksFolder *)this, (const struct _ITEMID_CHILD *)*apidl, v25, riid, ppv);
    }
    else if ( IsEqualGUID(v14, v19) )
    {
      pdcm.hwnd = v25;
      if ( this )
        pdcm.pcmcb = (IContextMenuCB *)(this + 2);
      else
        pdcm.pcmcb = 0;
      pdcm.pidlFolder = this[11];
      pdcm.cidl = cidl;
      pdcm.apidl = apidl;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      pdcm.psf = (IShellFolder *)this;
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    else if ( IsEqualGUID(v15, v20) )
    {
      return SHCreateDataObject(this[11], cidl, apidl, 0, riid, ppv);
    }
    else if ( IsEqualGUID(v16, v21) )
    {
      result = CTasksFolder::_GetItemInfotip((CTasksFolder *)this, (const struct _ITEMID_CHILD *)*apidl, v27, v8);
      if ( result >= 0 )
        return CreateInfoTipFromItem2(0, 0, 0, (LONG)v27, riid, ppv);
    }
    else if ( IsEqualGUID(v17, v22) )
    {
      LODWORD(v12) = 12;
      ProcessHeap = GetProcessHeap();
      v10 = HeapAlloc(ProcessHeap, 8u, v12);
      if ( !v10 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v10[2] = 0;
      *v10 = &CControlPanelEnumHandlers::`vftable';
      v10[1] = 1;
      *ppv = v10;
      return 0;
    }
    else
    {
      return -2147467262;
    }
  }
  return result;
}
