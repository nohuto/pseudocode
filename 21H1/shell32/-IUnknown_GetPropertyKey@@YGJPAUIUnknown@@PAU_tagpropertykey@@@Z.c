/*
 * XREFs of ?IUnknown_GetPropertyKey@@YGJPAUIUnknown@@PAU_tagpropertykey@@@Z @ 0x69BE76C9
 * Callers:
 *     _CreateSimplePropertyChangeFromUnknown@16 @ 0x69BE8E17 (_CreateSimplePropertyChangeFromUnknown@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_GetPropertyKey(_DWORD **a1, PROPERTYKEY *a2)
{
  int v4; // ebx
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23,
         &v8) < 0 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v7);
    if ( v4 < 0 )
    {
      qmemcpy(a2, &PKEY_Null, sizeof(PROPERTYKEY));
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  else
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v4;
}
