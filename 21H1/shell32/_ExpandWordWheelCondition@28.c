/*
 * XREFs of _ExpandWordWheelCondition@28 @ 0x69CC29DB
 * Callers:
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 *     ?ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z @ 0x69BF0380 (-ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z.c)
 *     ?ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC180C (-ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUI.c)
 *     ?ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1D4E (-ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU.c)
 *     _ExpandWordWheelFilter@16 @ 0x69CC2AA5 (_ExpandWordWheelFilter@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC180C (-ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUI.c)
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 *     ?ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1D4E (-ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU.c)
 */

int __userpurge ExpandWordWheelCondition@<eax>(
        uintptr_t a1@<edx:eax>,
        PROPERTYKEY *a2@<ecx>,
        struct _tagpropertykey *a3,
        int a4,
        struct ICondition *a5,
        int a6,
        struct IEnumUnknown *a7)
{
  int result; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  void **v9; // [esp+4h] [ebp-1Ch]
  uintptr_t StackCookie; // [esp+Ch] [ebp-14h]
  unsigned int v12; // [esp+18h] [ebp-8h] BYREF

  LODWORD(a1) = a4;
  a7->__vftable = 0;
  StackCookie = a1;
  result = (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *, unsigned int *))(a3->fmtid.Data1 + 32))(
             *(_DWORD *)(a3->fmtid.Data1 + 32),
             a3,
             &v12);
  if ( result >= 0 && (v12 & 0x80000000) == 0 )
  {
    if ( (int)v12 <= 1 )
    {
      return ExpandWordWheelAndOrCondition(
               (int)a2,
               (enum tagCONDITION_TYPE)v12,
               SHIDWORD(StackCookie),
               a3,
               (struct IConditionFactory2 *)StackCookie,
               a5,
               (struct IConditionFactory2 *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (void **)&a7->__vftable,
               v8,
               v9);
    }
    else if ( v12 == 2 )
    {
      return ExpandWordWheelNotCondition(
               SHIDWORD(StackCookie),
               (int)a2,
               a3,
               StackCookie,
               a5,
               (struct IConditionFactory2 *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               a7,
               v8,
               v9);
    }
    else if ( v12 == 3 )
    {
      return ExpandWordWheelLeafCondition(
               SHIDWORD(StackCookie),
               a2,
               a3,
               (struct IConditionFactory2 *)StackCookie,
               a5,
               (struct IConditionFactory2 *)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               a7,
               v8,
               v9);
    }
  }
  return result;
}
