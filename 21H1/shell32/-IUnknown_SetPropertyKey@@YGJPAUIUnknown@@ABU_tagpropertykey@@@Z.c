/*
 * XREFs of ?IUnknown_SetPropertyKey@@YGJPAUIUnknown@@ABU_tagpropertykey@@@Z @ 0x69A81DA8
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z @ 0x69A80920 (-CreateCategory@CCategoryProvider@@UAGJPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?SetPropertyKey@CAggregateMultipleValues@@UAGJABU_tagpropertykey@@@Z @ 0x69B3A8C0 (-SetPropertyKey@CAggregateMultipleValues@@UAGJABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetPropertyKey(_DWORD **a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
