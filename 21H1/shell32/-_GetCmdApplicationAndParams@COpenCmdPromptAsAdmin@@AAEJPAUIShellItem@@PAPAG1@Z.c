/*
 * XREFs of ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AAEJPAUIShellItem@@PAPAG1@Z @ 0x69B5AB75
 * Callers:
 *     ?Invoke@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B5A420 (-Invoke@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z @ 0x69B5A598 (-ReplaceParameters@@YGJPBG000HPAKHPAUIShellItem@@KPAPAXPAPAG@Z.c)
 */

int __thiscall COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
        COpenCmdPromptAsAdmin *this,
        IUnknown *punk,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  bool v5; // zf
  int v6; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  int v8; // ecx
  unsigned __int16 **v9; // edi
  DWORD CurrentProcessId; // eax
  const unsigned __int16 *v12; // [esp-24h] [ebp-260h]
  const unsigned __int16 *v13; // [esp-20h] [ebp-25Ch]
  const unsigned __int16 *v14; // [esp-1Ch] [ebp-258h]
  const unsigned __int16 *v15; // [esp-18h] [ebp-254h]
  int v16; // [esp-14h] [ebp-250h]
  size_t v17; // [esp-4h] [ebp-240h]
  void **v18; // [esp+0h] [ebp-23Ch]
  unsigned __int16 *v19; // [esp+4h] [ebp-238h]
  int v20; // [esp+14h] [ebp-228h] BYREF
  LPVOID v21; // [esp+18h] [ebp-224h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-220h] BYREF
  HANDLE hData; // [esp+20h] [ebp-21Ch] BYREF
  ITEMIDLIST v24[177]; // [esp+24h] [ebp-218h] BYREF
  int v25; // [esp+238h] [ebp-4h]

  LODWORD(v17) = 520;
  memset(v24, 0, v17);
  v5 = *((_DWORD *)this + 16) == 0;
  v20 = 260;
  if ( v5 )
  {
    hData = 0;
    v25 = 0;
    v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, HANDLE *))punk->__vftable[1].QueryInterface)(
           punk->__vftable[1].QueryInterface,
           punk,
           0,
           &BHID_AssociationArray,
           &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &hData);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, HANDLE, _DWORD, int, const wchar_t *, ITEMIDLIST *, int *))(*(_DWORD *)hData + 16))(
             *(_DWORD *)(*(_DWORD *)hData + 16),
             hData,
             0,
             1,
             L"cmd",
             v24,
             &v20);
    v25 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&hData);
  }
  else
  {
    v6 = StringCchCopyW(260, (char *)v24, *((unsigned __int16 **)this + 16), (unsigned int)v18, v19);
  }
  if ( v6 < 0 )
  {
    v9 = a4;
LABEL_16:
    *a3 = 0;
    *v9 = 0;
    return v6;
  }
  v21 = 0;
  v25 = 1;
  Release = punk->__vftable[1].Release;
  CoTaskMemFree(0);
  v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPVOID *))Release)(
         Release,
         punk,
         -2147319808,
         &v21);
  if ( v6 < 0 )
  {
    v9 = a4;
  }
  else
  {
    pv = 0;
    LOBYTE(v25) = 2;
    hData = 0;
    CoTaskMemFree(0);
    v9 = a4;
    v6 = ReplaceParameters(
           v24,
           (unsigned __int16 *)v21,
           v12,
           v13,
           v14,
           v15,
           v16,
           punk,
           v8,
           (struct IShellItem *)&hData,
           &pv,
           v18,
           (unsigned __int16 **)v19);
    if ( v6 >= 0 )
    {
      v6 = SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pv, 0, a3, 0, a4);
      if ( hData )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHFreeShared(hData, CurrentProcessId);
      }
    }
    LOBYTE(v25) = 3;
    CoTaskMemFree(pv);
  }
  v25 = 4;
  CoTaskMemFree(v21);
  if ( v6 < 0 )
    goto LABEL_16;
  return v6;
}
