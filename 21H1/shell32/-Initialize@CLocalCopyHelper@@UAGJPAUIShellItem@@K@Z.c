/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z @ 0x69B339A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem_GetFileName@@YGJPAUIShellItem@@PAPAG@Z @ 0x69B33869 (-IShellItem_GetFileName@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z @ 0x69B33944 (-IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z.c)
 */

int __stdcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, IUnknown *punk, unsigned int a3)
{
  int FileName; // esi
  IUnknown_vtbl *v5; // eax
  char IsPartialCloudFilePlaceholder; // al
  char v7; // al
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  int v11; // [esp+10h] [ebp-24h] BYREF
  void *v12; // [esp+14h] [ebp-20h] BYREF
  void *v13; // [esp+18h] [ebp-1Ch] BYREF
  PWSTR ppszOut; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  if ( *((_DWORD *)this + 4) )
    goto LABEL_2;
  v5 = punk->__vftable;
  v11 = 0x400000;
  FileName = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, int *))v5[2].QueryInterface)(
               v5[2].QueryInterface,
               punk,
               0x400000,
               &v11);
  if ( FileName < 0 )
    goto LABEL_3;
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder();
  *((_BYTE *)this + 66) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    FileName = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, char *))punk->__vftable[1].Release)(
                 punk->__vftable[1].Release,
                 punk,
                 -2147319808,
                 (char *)this + 20);
    if ( FileName < 0 )
      goto LABEL_3;
  }
  else
  {
    if ( (v11 & 0x400000) == 0 )
    {
LABEL_2:
      FileName = -2147418113;
LABEL_3:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
        (void *)FileName,
        v8,
        v9,
        v10);
      return FileName;
    }
    if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, char *))punk->__vftable[1].Release)(
           punk->__vftable[1].Release,
           punk,
           -2147123200,
           (char *)this + 20) < 0 )
    {
      FileName = IShellItem_GetFileName(punk, (_DWORD *)this + 5);
      if ( FileName < 0 )
        goto LABEL_3;
    }
    else
    {
      v7 = -IShellItem_ShouldForceDownload(punk);
      *((_BYTE *)this + 64) = v7 + 1;
      if ( v7 == -1 )
      {
        CoTaskMemFree(*((LPVOID *)this + 5));
        FileName = IShellItem_GetFileName(punk, (_DWORD *)this + 5);
        if ( FileName < 0 )
          goto LABEL_3;
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, punk);
  if ( *((_BYTE *)this + 66) )
  {
    FileName = _AllocStringWorker<CTLocalAllocPolicy>(L"FilePlaceholderCache", 0x14u, 1, (_DWORD *)this + 6);
    if ( FileName < 0 )
      goto LABEL_3;
    FileName = StringCchCopyW(
                 261,
                 (char *)this + 68,
                 *((unsigned __int16 **)this + 5),
                 v8,
                 (const unsigned __int16 *)v9);
    if ( FileName < 0 )
      goto LABEL_3;
  }
  else
  {
    v12 = 0;
    v16 = 3;
    v13 = 0;
    pv = 0;
    ppszOut = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
           punk->QueryInterface,
           punk,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v12) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, int *, int, _DWORD, GUID *, void **))(*(_DWORD *)v12 + 40))(
           *(_DWORD *)(*(_DWORD *)v12 + 40),
           v12,
           dword_69886B08,
           2,
           0,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v13) >= 0 )
    {
      CoTaskMemFree(pv);
      if ( IPropertyStore_GetString(v13, (unsigned int)PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
      {
        CoTaskMemFree(ppszOut);
        if ( IPropertyStore_GetString(v13, (unsigned int)PKEY_AppToAppItemLocalFileName, &ppszOut) >= 0 )
        {
          FileName = _AllocStringWorker<CTLocalAllocPolicy>(
                       (unsigned __int16 *)pv,
                       wcslen((const unsigned __int16 *)pv),
                       1,
                       (_DWORD *)this + 6);
          if ( FileName < 0
            || (FileName = StringCchCopyW(261, (char *)this + 68, ppszOut, v8, (const unsigned __int16 *)v9),
                FileName < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
              (void *)FileName,
              v8,
              v9,
              v10);
            LOBYTE(v16) = 5;
            CoTaskMemFree(ppszOut);
            LOBYTE(v16) = 6;
            CoTaskMemFree(pv);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
            return FileName;
          }
        }
      }
    }
    LOBYTE(v16) = 7;
    CoTaskMemFree(ppszOut);
    LOBYTE(v16) = 8;
    CoTaskMemFree(pv);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  }
  return 0;
}
