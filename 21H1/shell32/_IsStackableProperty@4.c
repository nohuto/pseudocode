/*
 * XREFs of _IsStackableProperty@4 @ 0x69CB89FB
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x69A49500 (-_ArrangeByMode@CDefView@@AAEXHABU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

unsigned int __usercall IsStackableProperty@<eax>(PROPERTYKEY *propkey@<ecx>, int a2@<ebx>)
{
  unsigned int v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  const struct _GUID *v6; // [esp+4h] [ebp-14h]
  unsigned int v7; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  void *v9; // [esp+10h] [ebp-8h] BYREF
  void *ppv; // [esp+14h] [ebp-4h] BYREF

  if ( propkey->pid == 4 && IsEqualGUID(v5, v6) )
    return 1;
  v3 = 0;
  if ( PSGetPropertyDescription(propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           144,
           &v8,
           a2) >= 0
      && (v8 & 0x90) == 0x90
      && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_078f91bd_29a2_440f_924e_46a291524520,
           &v9) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 96))(
             *(_DWORD *)(*(_DWORD *)v9 + 96),
             v9,
             &v7) >= 0 )
        v3 = v7 & 2;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
