/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YGJPBGH@Z @ 0x698A5CA3
 * Callers:
 *     ?_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z @ 0x698A5A5E (-_ExtactIconFromImage@@YGJ_NPBGHPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z @ 0x6994C04B (-SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall IsImageSizeSufficientForRequestedSize@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  HWND v6; // [esp+0h] [ebp-20h]
  int *v7; // [esp+4h] [ebp-1Ch]
  LPVOID ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v10; // [esp+10h] [ebp-10h] BYREF
  unsigned int v11[2]; // [esp+14h] [ebp-Ch] BYREF

  v4 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0, 1u, &_GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, void **, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           a2,
           &v10,
           a3);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             0,
             0,
             0);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 72))(
               *(_DWORD *)(*(_DWORD *)v10 + 72),
               v10,
               v11);
        if ( v4 >= 0 )
        {
          if ( (int)v11[0] >= a1 && (int)v11[1] >= a1 || (SHLogicalToPhysicalDPIForImages(v6, v7), a1 <= 48) )
            v4 = 0;
          else
            v4 = -2147467259;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
