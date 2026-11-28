/*
 * XREFs of ?_PruneExts@CCDBurn@@AAEXXZ @ 0x69A32644
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42 (-_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateDataObject@@YGJPAPAUIDataObject@@@Z @ 0x69A2D27F (-_CreateDataObject@@YGJPAPAUIDataObject@@@Z.c)
 */

void __usercall CCDBurn::_PruneExts(int **this@<ecx>, int a2@<esi>)
{
  CCDBurn *v2; // ebx
  int v3; // edi
  IUnknown *Ptr; // eax
  IUnknown *v5; // ebx
  INT_PTR v6; // [esp-8h] [ebp-28h]
  BOOL v8; // [esp+Ch] [ebp-14h]
  void *v9; // [esp+10h] [ebp-10h] BYREF
  void *v10; // [esp+14h] [ebp-Ch] BYREF
  int v11; // [esp+18h] [ebp-8h] BYREF

  v2 = (CCDBurn *)this;
  v3 = *this[174];
  if ( v3 > 0 && _CreateDataObject(&v9) >= 0 )
  {
    HIDWORD(v6) = a2;
    do
    {
      LODWORD(v6) = --v3;
      Ptr = (IUnknown *)g_pfn_DPA_GetPtr(*((HDPA *)v2 + 174), v6);
      v5 = Ptr;
      if ( Ptr )
      {
        v8 = 0;
        if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))Ptr->QueryInterface)(
               Ptr->QueryInterface,
               Ptr,
               &_GUID_00000122_0000_0000_c000_000000000046,
               &v10) < 0 )
          goto LABEL_9;
        if ( (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, _DWORD, _DWORD, int *, _DWORD))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               v9,
               0,
               0,
               0,
               &v11,
               HIDWORD(v6)) >= 0 )
        {
          v8 = v11 != 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 20))(*(_DWORD *)(*(_DWORD *)v10 + 20), v10);
        }
        HIDWORD(v6) = v10;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8));
        if ( !v8 )
        {
LABEL_9:
          g_pfn_DPA_DeletePtr((HDPA)this[174], v3);
          IUnknown_SetSite(v5, 0);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
        }
      }
      v2 = (CCDBurn *)this;
    }
    while ( v3 );
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
}
