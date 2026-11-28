/*
 * XREFs of ?_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4C916
 * Callers:
 *     _PropVariantToIDList@8 @ 0x698C4D89 (_PropVariantToIDList@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall _GetIDListFromObject@<eax>(_DWORD *a1@<edx>, _DWORD **a2@<ecx>, int a3@<esi>)
{
  int v4; // edi
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF

  *a1 = 0;
  v4 = -2147467262;
  if ( a2 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **, int))**a2)(
           **a2,
           a2,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v8,
           a3) < 0 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *))**a2)(**a2, a2, &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f) >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, void **))(*(_DWORD *)v7 + 20))(
               *(_DWORD *)(*(_DWORD *)v7 + 20),
               v7,
               a1,
               &v7);
        if ( v4 > 0 )
          v4 = -2147467259;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8));
      }
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v8 + 20))(
             *(_DWORD *)(*(_DWORD *)v8 + 20),
             v8,
             a1);
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8));
    }
  }
  return v4;
}
