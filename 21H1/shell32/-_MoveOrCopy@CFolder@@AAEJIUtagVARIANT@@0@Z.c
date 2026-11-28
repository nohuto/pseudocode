/*
 * XREFs of ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2
 * Callers:
 *     ?CopyHere@CFolder@@UAGJUtagVARIANT@@0@Z @ 0x69CCAD70 (-CopyHere@CFolder@@UAGJUtagVARIANT@@0@Z.c)
 *     ?MoveHere@CFolder@@UAGJUtagVARIANT@@0@Z @ 0x69CCB660 (-MoveHere@CFolder@@UAGJUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _PathIsWild@4 @ 0x69A7DB95 (_PathIsWild@4.c)
 *     ?GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69CCB0F9 (-GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?VariantToDWORD@@YGKUtagVARIANT@@@Z @ 0x69CCBA4A (-VariantToDWORD@@YGKUtagVARIANT@@@Z.c)
 */

int __thiscall CFolder::_MoveOrCopy(CFolder *this, UINT a2, struct tagVARIANT a3, struct tagVARIANT a4)
{
  int v4; // ebx
  WCHAR *pFrom; // esi
  __int16 hwnd; // ax
  int UIObjectFromVariant; // edi
  WCHAR *v8; // esi
  const ITEMIDLIST *v9; // edi
  LPCWSTR *v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  int (__thiscall *v13)(_DWORD, _DWORD, _DWORD, GUID *, IUnknown **); // ecx
  struct tagVARIANT v15; // [esp-14h] [ebp-26Ch]
  unsigned __int16 *v16; // [esp-4h] [ebp-25Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-258h]
  unsigned int v18; // [esp+0h] [ebp-258h]
  const void *v19; // [esp+0h] [ebp-258h]
  unsigned __int16 *v20; // [esp+4h] [ebp-254h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-254h]
  unsigned int v22; // [esp+4h] [ebp-254h]
  void (__stdcall *v23)(LPVOID); // [esp+10h] [ebp-248h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-244h] BYREF
  struct _SHFILEOPSTRUCTW v25; // [esp+18h] [ebp-240h] BYREF
  IUnknown *punk; // [esp+38h] [ebp-220h] BYREF
  struct IDataObject v27; // [esp+3Ch] [ebp-21Ch] BYREF
  WCHAR String[266]; // [esp+40h] [ebp-218h] BYREF

  v23 = (void (__stdcall *)(LPVOID))this;
  *(_QWORD *)&v25.hwnd = *(_QWORD *)&a3.vt;
  v4 = 0;
  *(_QWORD *)&v25.pFrom = a3.llVal;
  if ( !*((_DWORD *)this + 3) )
  {
    if ( !dword_69D47CCC )
      dword_69D47CCC = RegisterClipboardFormatW(L"FileOpFlags");
    pFrom = (WCHAR *)v25.pFrom;
    v27.__vftable = (IDataObject_vtbl *)(unsigned __int16)VariantToDWORD(a4);
    hwnd = (__int16)v25.hwnd;
    if ( LOWORD(v25.hwnd) == 16396 && v25.pFrom )
    {
      *(_QWORD *)&v25.hwnd = *(_QWORD *)v25.pFrom;
      *(_QWORD *)&v25.pFrom = *((_QWORD *)v25.pFrom + 1);
      pFrom = (WCHAR *)v25.pFrom;
      hwnd = (__int16)v25.hwnd;
    }
    if ( hwnd == 8 && PathIsWild(pFrom) )
    {
      punk = (IUnknown *)(lstrlenW(pFrom) + 2);
      UIObjectFromVariant = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)&hMem, 64, (unsigned int)punk, &hMem);
      if ( hMem )
      {
        v16 = pFrom;
        v8 = (WCHAR *)hMem;
        UIObjectFromVariant = StringCchCopyW((int)punk, (char *)hMem, v16, (unsigned int)v17, v20);
        if ( UIObjectFromVariant >= 0 )
        {
          v25.hwnd = (HWND)*((_DWORD *)v23 + 18);
          v25.wFunc = a2;
          memset(&v25.pFrom, 0, 22);
          v9 = (const ITEMIDLIST *)*((_DWORD *)v23 + 16);
          v25.pTo = String;
          v25.pFrom = v8;
          String[0] = 0;
          if ( v9 )
          {
            punk = 0;
            v10 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&punk);
            if ( SHGetPathFromIDListAlloc(v9, v10, 2) >= 0 )
              StringCchCopyW(260, (char *)String, (unsigned __int16 *)punk, v18, v21);
            if ( punk )
            {
              hMem = punk;
              v23 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &hMem);
            }
          }
          v11 = 2 * lstrlenW(String) + 2;
          if ( v11 >= 0x20A )
            __report_rangecheckfailure();
          *(WCHAR *)((char *)String + v11) = 0;
          v12 = STORAGE_SHFileOperation(&v25);
          UIObjectFromVariant = v12;
          if ( v12 )
          {
            if ( v12 > 0 )
              UIObjectFromVariant = (unsigned __int16)v12 | 0x80070000;
          }
          else
          {
            UIObjectFromVariant = 0;
          }
        }
        LocalFree(v8);
      }
    }
    else
    {
      v13 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, IUnknown **))(**((_DWORD **)v23 + 13) + 32);
      if ( v13(v13, *((_DWORD *)v23 + 13), *((_DWORD *)v23 + 18), &_GUID_00000122_0000_0000_c000_000000000046, &punk) < 0 )
        return 1;
      IUnknown_SetSite(punk, *((IUnknown **)v23 + 11));
      *(_DWORD *)&v15.vt = &hMem;
      *(_QWORD *)&v15.decVal.Hi32 = *(_QWORD *)&v25.hwnd;
      v15.cyVal.Hi = (LONG)v25.pFrom;
      UIObjectFromVariant = GetUIObjectFromVariant(*((_DWORD *)v23 + 18), v15, (HWND)v25.pTo, v17, (void **)v20);
      if ( UIObjectFromVariant >= 0 )
      {
        if ( LOWORD(v27.__vftable) )
        {
          v27.__vftable = (IDataObject_vtbl *)LOWORD(v27.__vftable);
          DataObj_SetBlob(&v27, 4u, v19, v22);
        }
        UIObjectFromVariant = SHSimulateDrop(punk, hMem, 4 * (a2 != 1) + 5, 0, 0);
        (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 8))(*(_DWORD *)(*(_DWORD *)hMem + 8), hMem);
      }
      IUnknown_SetSite(punk, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    if ( UIObjectFromVariant >= 0 )
      return v4;
    return 1;
  }
  return -2147024891;
}
