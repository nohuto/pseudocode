/*
 * XREFs of ?_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST@@@Z @ 0x1020EA92
 * Callers:
 *     _PropVariantToIDList@8 @ 0x1020EB84 (_PropVariantToIDList@8.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __usercall _GetIDListFromObject@<eax>(_DWORD *a1@<edx>, _DWORD **a2@<ecx>, int a3@<esi>)
{
  int v4; // edi
  int v6; // [esp+8h] [ebp-Ch] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h] BYREF

  v7 = a1;
  *a1 = 0;
  v4 = -2147467262;
  if ( a2 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *, int))**a2)(
           **a2,
           a2,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v8,
           a3) < 0 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *))**a2)(**a2, a2, &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f) >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *, int *))(*(_DWORD *)v6 + 20))(
               *(_DWORD *)(*(_DWORD *)v6 + 20),
               v6,
               v7,
               &v6);
        if ( v4 > 0 )
          v4 = -2147467259;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8));
      }
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v8 + 20))(*(_DWORD *)(*(_DWORD *)v8 + 20), v8, v7);
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8));
    }
  }
  return v4;
}
