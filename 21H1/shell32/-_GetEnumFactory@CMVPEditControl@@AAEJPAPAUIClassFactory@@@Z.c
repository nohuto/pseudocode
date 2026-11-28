/*
 * XREFs of ?_GetEnumFactory@CMVPEditControl@@AAEJPAPAUIClassFactory@@@Z @ 0x69B3BC18
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3B458 (-_EnsureMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F1D (-CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CMVPEditControl::_GetEnumFactory(CMVPEditControl *this, struct IClassFactory **a2)
{
  int result; // eax
  int v3; // ecx
  const struct _GUID *v4; // [esp+0h] [ebp-1Ch]
  unsigned int v5[5]; // [esp+4h] [ebp-18h] BYREF

  result = -2147467259;
  *a2 = 0;
  v3 = *((_DWORD *)this + 11);
  if ( v3 )
  {
    result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 12))(
               *(_DWORD *)(*(_DWORD *)v3 + 12),
               v3,
               v5);
    if ( result >= 0 )
      return CMVQueryEnumFactory_Create(v5, (struct _tagpropertykey *)a2, v4, (void **)v5[0]);
  }
  return result;
}
