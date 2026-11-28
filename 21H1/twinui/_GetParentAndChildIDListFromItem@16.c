/*
 * XREFs of _GetParentAndChildIDListFromItem@16 @ 0x103CEBBE
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z @ 0x1032432A (-GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall GetParentAndChildIDListFromItem(_DWORD **this, _DWORD *a2, LPITEMIDLIST *a3)
{
  int v3; // ebx
  int v5; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v6; // [esp+10h] [ebp-4h] BYREF

  if ( a3 )
    *a3 = 0;
  *a2 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***, LPITEMIDLIST *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           0,
           &v6,
           a3);
    if ( v3 >= 0 )
    {
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
             **v6,
             v6,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a2);
      if ( v3 < 0 && a3 )
      {
        ILFree(*a3);
        *a3 = 0;
      }
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
