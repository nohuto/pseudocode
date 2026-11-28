/*
 * XREFs of _IUnknown_GetCookieFromProvider@12 @ 0x69CB84AE
 * Callers:
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IAEJPAUIPropertyBag@@PAUIBindCtx@@@Z @ 0x69CBAE48 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IAEJPAUIPropertyBag@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IUnknown_GetCookieFromProvider(_DWORD **this, _DWORD *a2)
{
  int v2; // edi
  void *v4; // [esp+8h] [ebp-4h] BYREF

  v2 = -2147467262;
  *a2 = 0;
  if ( this )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
           **this,
           this,
           &_GUID_61543de8_8d55_421e_8bed_99751e938bcc,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             &IID_IBrowserProgressAggregator,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v2;
}
