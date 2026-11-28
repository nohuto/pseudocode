/*
 * XREFs of ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UAGJABUtagPROPVARIANT@@PAU2@@Z @ 0x69B38CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@PAPAU2@PAH@Z @ 0x69B3AA7E (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@PAPAU2@PAH@Z.c)
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@H@Z @ 0x69B3C363 (-_InsertValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@H@Z.c)
 */

HRESULT __stdcall CPartialPropertyChangeOperation::ApplyToPropVariant(
        CPartialPropertyChangeOperation *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Instance; // edi
  struct IMultipleValues *v4; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  struct IMultipleValues *v8; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v9; // [esp+10h] [ebp-10h]
  struct IMultipleValues *v10; // [esp+14h] [ebp-Ch] BYREF
  int v11; // [esp+18h] [ebp-8h] BYREF

  v9 = (unsigned int)a3;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  Instance = CMultipleValues_CreateInstance(
               (char *)this + 16,
               a2,
               &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (struct _tagpropertykey *)&v10,
               v6,
               v7);
  if ( Instance >= 0 )
  {
    v11 = 0;
    Instance = CPartialPropertyChangeOperation::_CopyUnmodifiedValues(this, v10, &v8, &v11);
    if ( Instance >= 0 )
    {
      v4 = v8;
      Instance = CPartialPropertyChangeOperation::_InsertValues(this, v8, v11);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, struct IMultipleValues *, unsigned int))(*(_DWORD *)v4 + 20))(
                     *(_DWORD *)(*(_DWORD *)v4 + 20),
                     v4,
                     v9);
      (*(void (__thiscall **)(_DWORD, struct IMultipleValues *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, struct IMultipleValues *))(*(_DWORD *)v10 + 8))(
      *(_DWORD *)(*(_DWORD *)v10 + 8),
      v10);
  }
  return Instance;
}
