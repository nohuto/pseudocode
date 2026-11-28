/*
 * XREFs of ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6
 * Callers:
 *     ?_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61DF3 (-_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61FBB (-_IsEqualNotCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AAEJXZ @ 0x69B430B8 (-_CheckFilters@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61DF3 (-_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualLeafCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61EEF (-_IsEqualLeafCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61FBB (-_IsEqualNotCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YGHPAUICondition@@@Z @ 0x69A62496 (-_IsStarQuery@@YGHPAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z @ 0x69A62A30 (-_PropertyKeyStoreContainsCondition@@YGHPAUICondition@@PAUIPropertyKeyStore@@@Z.c)
 */

int __userpurge IsEqualCondition@<eax>(
        _DWORD **a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct ICondition *a4,
        struct IPropertyKeyStore *a5)
{
  _DWORD **v5; // ebx
  int result; // eax
  struct ICondition *v8; // [esp+0h] [ebp-20h]
  struct IPropertyKeyStore *v9; // [esp+4h] [ebp-1Ch]
  unsigned int v10; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+18h] [ebp-8h] BYREF

  v5 = a2;
  if ( a2 )
    v5 = _IsStarQuery(v8) == 0 ? a2 : 0;
  if ( a1 )
    a1 = _IsStarQuery(v8) == 0 ? a1 : 0;
  if ( !v5 )
  {
    if ( !a1 )
      return 1;
    if ( a3 )
      return _PropertyKeyStoreContainsCondition(v8, v9);
    return 0;
  }
  if ( !a1 )
  {
    if ( a3 )
      return _PropertyKeyStoreContainsCondition(v8, v9);
    return 0;
  }
  result = SHIsSameObject(v5, a1);
  if ( result )
    return result;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v5)[8])((*v5)[8], v5, &v10) >= 0
    && ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*a1)[8])((*a1)[8], a1, &v11) >= 0
    && v10 == v11
    && (v10 & 0x80000000) == 0 )
  {
    if ( (int)v10 <= 1 )
      return _IsEqualAndOrCondition(a3, v8, v9);
    if ( v10 == 2 )
      return _IsEqualNotCondition(a3, v8, v9);
    if ( v10 == 3 )
      return _IsEqualLeafCondition(a3, v8, v9);
  }
  return 0;
}
