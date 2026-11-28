/*
 * XREFs of ?GetUrlPartFromUrlHandler@@YGJPAUIShellItem@@W4URL_PART@@PAPAG@Z @ 0x10408CBE
 * Callers:
 *     ?CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x10408C24 (-CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge GetUrlPartFromUrlHandler@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        enum URL_PART a3,
        unsigned __int16 **a4)
{
  int v4; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  a2->lpVtbl = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFUIObject,
         &_GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, struct IShellItem *))(*(_DWORD *)v6 + 28))(
           *(_DWORD *)(*(_DWORD *)v6 + 28),
           v6,
           a2);
    if ( v4 >= 0 && !a2->lpVtbl->QueryInterface )
    {
      SysFreeString((BSTR)a2->lpVtbl);
      a2->lpVtbl = 0;
      v4 = -2147023728;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
